#ifndef CONFIG_H
#define CONFIG_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Configuration settings
#define MAX_LINE_LENGTH 1024
#define MAX_RECEIPT_COUNT 100
#define MAX_BARCODE_COUNT 1000
#define MAX_DATE_LENGTH 20

// Error codes
#define SUCCESS 0
#define FAIL -1
#define OCR_ERROR -2
#define BARCODE_ERROR -3
#define DB_ERROR -4

#endif // CONFIG_H