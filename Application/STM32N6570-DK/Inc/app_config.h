#ifndef APP_CONFIG
#define APP_CONFIG
#define USE_DCACHE
#define CAMERA_FLIP CMW_MIRRORFLIP_NONE
#define ASPECT_RATIO_CROP (1)
#define ASPECT_RATIO_FIT (2)
#define ASPECT_RATIO_FULLSCREEN (3)
#define ASPECT_RATIO_MODE    ASPECT_RATIO_CROP
#define COLOR_BGR (0)
#define COLOR_RGB (1)
#define COLOR_MODE COLOR_RGB
#define NB_CLASSES   (10)
#define CLASSES_TABLE const char* classes_table[NB_CLASSES] = {\
   "0", "1", "2", "3", "4", "5", "6", "7", "8", "9"}
#define WELCOME_MSG_1     "mnist_int8.tflite"
#define WELCOME_MSG_2     "Model Running in NPU"
#endif
