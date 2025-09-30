#ifndef APP_CONFIG_H
#define APP_CONFIG_H

/* AI Model Configuration */
#define NB_CLASSES   (2)
#define CLASSES_TABLE const char* classes_table[NB_CLASSES] = {\
   "deer", "boar"}\

#define AI_OD_ST_YOLOX_PP_NB_CLASSES        (2)
#define WELCOME_MSG_1 "wildlife_detection_model.tflite"
#define WELCOME_MSG_2 "Deer & Boar Detection Model"

/* Detection Parameters */
#define CONFIDENCE_THRESHOLD              0.2f
#define AI_OD_ST_YOLOX_PP_CONF_THRESHOLD  0.2f
#define NMS_THRESHOLD                     0.45f
#define AI_OD_ST_YOLOX_PP_IOU_THRESHOLD   0.45f
#define MAX_DETECTION_BOXES               10

/* Model Input Configuration */
#define AI_NETWORK_INPUT_HEIGHT           160
#define AI_NETWORK_INPUT_WIDTH            160
#define AI_NETWORK_INPUT_CHANNELS         3
#define AI_NETWORK_ACTIVATION_BUFFER_SIZE (64 * 1024)  /* 64KB */

/* Neural Network dimensions for compatibility */
#define NN_WIDTH                AI_NETWORK_INPUT_WIDTH
#define NN_HEIGHT               AI_NETWORK_INPUT_HEIGHT
#define NN_BPP                  AI_NETWORK_INPUT_CHANNELS

/* Camera Configuration */
#define CAMERA_FLIP             0

/* Color Configuration */
#define COLOR_RGB               1
#define COLOR_BGR               0
#define COLOR_MODE              COLOR_RGB

#endif /* APP_CONFIG_H */