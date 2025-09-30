/* Optimized linker script sections for flash deployment */

/* FLASH (rx) : ORIGIN = 0x70000000, LENGTH = 2048K */
/* RAM (xrw) : ORIGIN = 0x24000000, LENGTH = 640K */

/* Ensure proper memory allocation for production deployment */
_Min_Heap_Size = 0x200;      /* 512 bytes */
_Min_Stack_Size = 0x400;     /* 1024 bytes */

/* Wildlife monitoring system memory optimization */
wildlife_buffer_section = 0x1000;  /* 4KB for frame buffers */
ai_inference_section = 0x800;      /* 2KB for AI processing */
tracking_data_section = 0x400;     /* 1KB for tracking structures */
