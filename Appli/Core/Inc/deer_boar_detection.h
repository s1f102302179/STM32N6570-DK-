#ifndef DEER_BOAR_DETECTION_H
#define DEER_BOAR_DETECTION_H

#include "wildlife_network.h"
#include "wildlife_network_data.h"
#include "app_config.h"

/* AI Network Configuration */
#define AI_NETWORK_NAME "wildlife_network"
#define AI_NETWORK_IN_1_SIZE (480*480*3)
#define AI_NETWORK_OUT_1_SIZE 2535  /* Adjust based on YOLO output */

/* Function prototypes */
int deer_boar_detection_init(void);
int deer_boar_detection_run(const void* input, void* output);
void deer_boar_detection_deinit(void);

#endif /* DEER_BOAR_DETECTION_H */