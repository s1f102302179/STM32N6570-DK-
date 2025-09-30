# AI Integration Makefile additions for 0909 Project
# Add these lines to your existing Makefile or create a new AI.mk to include

# AI Source Files
AI_SOURCES = \
    Core/Src/ai_integration.c \
    Core/Src/camera_ai_interface.c \
    application/ai_task.c

# AI Include Paths
AI_INCLUDES = \
    -ICore/Inc \
    -I../STM32N6-GettingStarted-ObjectDetection/Middlewares/AI_Runtime/Inc \
    -I../STM32N6-GettingStarted-ObjectDetection/Middlewares/AI_Runtime/Npu/ll_aton

# AI Defines
AI_DEFINES = \
    -DUSE_NPU_ACCELERATION \
    -DUSE_DCACHE \
    -DPOSTPROCESS_OD_ST_YOLOX_UI \
    -DNN_WIDTH=480 \
    -DNN_HEIGHT=480 \
    -DNN_BPP=3

# AI Libraries (from reference project)
AI_LIBS = \
    -L../STM32N6-GettingStarted-ObjectDetection/Middlewares/AI_Runtime/Lib \
    -lnpu_runtime

# Compiler flags for AI optimization
AI_CFLAGS = \
    -O2 \
    -mfpu=fpv5-sp-d16 \
    -mfloat-abi=hard \
    -ffast-math

# Add to your main compilation rules
C_SOURCES += $(AI_SOURCES)
C_INCLUDES += $(AI_INCLUDES)
C_DEFS += $(AI_DEFINES)
CFLAGS += $(AI_CFLAGS)
LIBS += $(AI_LIBS)

# Memory sections for AI buffers
# Add to your linker script (.ld file)
# MEMORY
# {
#   /* ... existing memory regions ... */
#   NPU_RAM (xrw)    : ORIGIN = 0x70000000, LENGTH = 1M
#   CAMERA_BUF (xrw) : ORIGIN = 0x70100000, LENGTH = 2M
# }
#
# SECTIONS
# {
#   /* ... existing sections ... */
#   
#   .npu_ram (NOLOAD) :
#   {
#     . = ALIGN(32);
#     *(.npu_buffer)
#     . = ALIGN(32);
#   } >NPU_RAM
#   
#   .camera_buffer (NOLOAD) :
#   {
#     . = ALIGN(32);
#     *(.camera_buffer)
#     . = ALIGN(32);
#   } >CAMERA_BUF
# }

# Build rules for AI model data
# Convert TFLite model to C array
%.c: %.tflite
	@echo "Converting TFLite model to C array..."
	xxd -i $< > $@

# Clean AI artifacts
clean-ai:
	rm -f $(AI_SOURCES:.c=.o)
	rm -f $(AI_SOURCES:.c=.d)

.PHONY: clean-ai

# Help target
help-ai:
	@echo "AI Integration Build Targets:"
	@echo "  make all       - Build complete project with AI"
	@echo "  make clean-ai  - Clean AI object files"
	@echo ""
	@echo "AI Configuration:"
	@echo "  Model: YOLOX (480x480 RGB)"
	@echo "  NPU: Enabled"
	@echo "  Classes: Person detection"
