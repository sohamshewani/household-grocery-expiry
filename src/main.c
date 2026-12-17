#include <stdio.h>
#include <stdlib.h>
#include "config.h"
#include "ocr.h"
#include "barcode.h"
#include "forecast.h"

int main()
{
    setup_config();

    // Example usage
    int result = process_ocr_receipt("example_receipt.txt");
    if (result != SUCCESS)
    {
        fprintf(stderr, "OCR process failed with error code: %d\n", result);
        return result;
    }

    result = hash_barcode("example_barcode");
    if (result != SUCCESS)
    {
        fprintf(stderr, "Barcode hashing failed with error code: %d\n", result);
        return result;
    }

    result = predict_expiry_date("2023-12-31");
    if (result != SUCCESS)
    {
        fprintf(stderr, "Expiry prediction failed with error code: %d\n", result);
        return result;
    }

    return SUCCESS;
}
