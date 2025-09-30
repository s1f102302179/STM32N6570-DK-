/*
******************************************************************************
**
** @file        : STM32N6XX_LRUN.ld
**
** @author      : GPM Application Team / Modified for AI Integration
**
** @brief       : Linker script for STM32N6XX Device from STM32N6 series
**                      2048 KBytes RAM + NPU/AI Memory regions
**
**                Set heap size, stack size and stack location according
**                to application requirements.
**
**                Set memory bank area and size if external memory is used
**
**  Target      : STMicroelectronics STM32N6570-DK with AI/NPU support
**
**  Distribution: The file is distributed as is, without any warranty
**                of any kind.
**
******************************************************************************
** @attention
**
** Copyright (c) 2025 STMicroelectronics.
** All rights reserved.
**
** This software is licensed under terms that can be found in the LICENSE file
** in the root directory of this software component.
** If no LICENSE file comes with this software, it is provided AS-IS.
**
******************************************************************************
*/

/* Entry Point */
ENTRY(Reset_Handler)

/* Highest address of the user mode stack */
_estack = ORIGIN(RAM) + LENGTH(RAM); /* end of "RAM" Ram type memory */
_sstack = _estack - _Min_Stack_Size;

_Min_Heap_Size = 0x10000;  /* 64KB heap for AI operations */
_Min_Stack_Size = 0x2000;   /* 8KB stack */

/* Memories definition - Enhanced for AI/NPU */
MEMORY
{
  /* Main RAM - reduced to make room for AI buffers */
  RAM    (xrw)    : ORIGIN = 0x34000400,   LENGTH = 1536K
  
  /* AI/NPU specific memory regions */
  NPU_RAM (xrw)   : ORIGIN = 0x34180000,   LENGTH = 256K   /* NPU working memory */
  AI_BUFFER (xrw) : ORIGIN = 0x341C0000,   LENGTH = 256K   /* AI model/activation buffer */
  
  /* Camera frame buffers - double buffering */
  CAMERA_BUF1 (xrw) : ORIGIN = 0x34200000, LENGTH = 384K   /* Frame buffer 1 (480x480x3 = ~675KB/2) */
  CAMERA_BUF2 (xrw) : ORIGIN = 0x34260000, LENGTH = 384K   /* Frame buffer 2 */
  
  /* External memory regions (if using external SRAM/SDRAM) */
  /* XSPI2_RAM (xrw) : ORIGIN = 0x80000000, LENGTH = 64M */  /* Optional external RAM */
}

/* Sections */
SECTIONS
{
  /* The startup code into "RAM" Ram type memory */
  .isr_vector :
  {
    . = ALIGN(4);
    KEEP(*(.isr_vector)) /* Startup code */
    . = ALIGN(4);
  } >RAM

  /* The program code and other data into "RAM" Ram type memory */
  .text :
  {
    . = ALIGN(4);
    *(.text)           /* .text sections (code) */
    *(.text*)          /* .text* sections (code) */
    *(.glue_7)         /* glue arm to thumb code */
    *(.glue_7t)        /* glue thumb to arm code */
    *(.eh_frame)
    *(.RamFunc)        /* .RamFunc sections */
    *(.RamFunc*)       /* .RamFunc* sections */

    KEEP (*(.init))
    KEEP (*(.fini))

    . = ALIGN(4);
    _etext = .;        /* define a global symbols at end of code */
  } >RAM

  /* Constant data into "RAM" Ram type memory */
  .rodata :
  {
    . = ALIGN(4);
    *(.rodata)         /* .rodata sections (constants, strings, etc.) */
    *(.rodata*)        /* .rodata* sections (constants, strings, etc.) */
    . = ALIGN(4);
  } >RAM

  .ARM.extab   (READONLY) : /* The READONLY keyword is only supported in GCC11 and later, remove it if using GCC10 or earlier. */
   {
     . = ALIGN(4);
    *(.ARM.extab* .gnu.linkonce.armextab.*)
    . = ALIGN(4);
  } >RAM

  .ARM (READONLY) : /* The READONLY keyword is only supported in GCC11 and later, remove it if using GCC10 or earlier. */
   {
     . = ALIGN(4);
    __exidx_start = .;
    *(.ARM.exidx*)
    __exidx_end = .;
     . = ALIGN(4);
  } >RAM

  .preinit_array (READONLY) : /* The READONLY keyword is only supported in GCC11 and later, remove it if using GCC10 or earlier. */
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__preinit_array_start = .);
    KEEP (*(.preinit_array*))
    PROVIDE_HIDDEN (__preinit_array_end = .);
    . = ALIGN(4);
  } >RAM

  .init_array (READONLY) : /* The READONLY keyword is only supported in GCC11 and later, remove it if using GCC10 or earlier. */
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__init_array_start = .);
    KEEP (*(SORT(.init_array.*)))
    KEEP (*(.init_array*))
    PROVIDE_HIDDEN (__init_array_end = .);
    . = ALIGN(4);
  } >RAM

  .fini_array (READONLY) : /* The READONLY keyword is only supported in GCC11 and later, remove it if using GCC10 or earlier. */
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__fini_array_start = .);
    KEEP (*(SORT(.fini_array.*)))
    KEEP (*(.fini_array*))
    PROVIDE_HIDDEN (__fini_array_end = .);
    . = ALIGN(4);
  } >RAM

  /* Used by the startup to initialize data */
  _sidata = LOADADDR(.data);

  /* Initialized data sections into "RAM" Ram type memory */
  .data :
  {
    . = ALIGN(4);
    _sdata = .;        /* create a global symbol at data start */
    *(.data)           /* .data sections */
    *(.data*)          /* .data* sections */

    . = ALIGN(4);
    _edata = .;        /* define a global symbol at data end */

  } >RAM

  /* Uninitialized data section into "RAM" Ram type memory */
  . = ALIGN(4);
  .bss :
  {
    /* This is used by the startup in order to initialize the .bss section */
    _sbss = .;         /* define a global symbol at bss start */
    __bss_start__ = _sbss;
    *(.bss)
    *(.bss*)
    *(COMMON)

    . = ALIGN(4);
    _ebss = .;         /* define a global symbol at bss end */
    __bss_end__ = _ebss;
  } >RAM

  /* User_heap_stack section, used to check that there is enough "RAM" Ram type memory left */
  ._user_heap_stack :
  {
    . = ALIGN(8);
    PROVIDE ( end = . );
    PROVIDE ( _end = . );
    . = . + _Min_Heap_Size;
    . = . + _Min_Stack_Size;
    . = ALIGN(8);
  } >RAM
  
  /* NPU RAM section for neural network processing */
  .npu_ram (NOLOAD) :
  {
    . = ALIGN(32);
    _snpu_ram = .;
    *(.npu_buffer)
    *(.npu_buffer*)
    . = ALIGN(32);
    _enpu_ram = .;
  } >NPU_RAM
  
  /* AI model and activation buffers */
  .ai_buffer (NOLOAD) :
  {
    . = ALIGN(32);
    _sai_buffer = .;
    *(.ai_model_data)
    *(.ai_model_data*)
    *(.ai_activation)
    *(.ai_activation*)
    . = ALIGN(32);
    _eai_buffer = .;
  } >AI_BUFFER
  
  /* Camera frame buffer 1 */
  .camera_buffer1 (NOLOAD) :
  {
    . = ALIGN(32);
    _scamera_buffer1 = .;
    *(.camera_buffer1)
    . = ALIGN(32);
    _ecamera_buffer1 = .;
  } >CAMERA_BUF1
  
  /* Camera frame buffer 2 */
  .camera_buffer2 (NOLOAD) :
  {
    . = ALIGN(32);
    _scamera_buffer2 = .;
    *(.camera_buffer2)
    . = ALIGN(32);
    _ecamera_buffer2 = .;
  } >CAMERA_BUF2

  /* Remove information from the compiler libraries */
  /DISCARD/ :
  {
    libc.a ( * )
    libm.a ( * )
    libgcc.a ( * )
  }

  .ARM.attributes 0 : { *(.ARM.attributes) }
}

/* Define symbols for AI memory regions */
PROVIDE(_npu_ram_start = ORIGIN(NPU_RAM));
PROVIDE(_npu_ram_size = LENGTH(NPU_RAM));
PROVIDE(_ai_buffer_start = ORIGIN(AI_BUFFER));
PROVIDE(_ai_buffer_size = LENGTH(AI_BUFFER));
PROVIDE(_camera_buf1_start = ORIGIN(CAMERA_BUF1));
PROVIDE(_camera_buf1_size = LENGTH(CAMERA_BUF1));
PROVIDE(_camera_buf2_start = ORIGIN(CAMERA_BUF2));
PROVIDE(_camera_buf2_size = LENGTH(CAMERA_BUF2));
