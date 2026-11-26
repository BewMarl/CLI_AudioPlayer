

#ifndef CLI_H
#define CLI_H
#include "stdint.h"

typedef enum {
    CLI_INIT_ERROR,
    CLI_INIT_OK = 1
}CLI_StatusTypeDef;

void SerialPrint(const char *text , ...);

CLI_StatusTypeDef CLI_Init(void);


#define MAX_CHAR_ON_LINE 90


#endif