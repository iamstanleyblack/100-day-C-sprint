#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include "TinyPngOut.h"
#include "qrcodegen.h"

#define SCALE 10
#define QR_MAX_INPUT_LENGTH 2953

int main()
// Text data
{
    uint8_t qr[qrcodegen_BUFFER_LEN_MAX];
  
    uint8_t tempBuffer[qrcodegen_BUFFER_LEN_MAX];
    char inputText[QR_MAX_INPUT_LENGTH]; 
    memset(inputText, 0, QR_MAX_INPUT_LENGTH);
    
    fgets(inputText, QR_MAX_INPUT_LENGTH, stdin); // getting input from the user instead of harcoding the data to encode
    
    bool ok = qrcodegen_encodeText(inputText,
        tempBuffer, qr, qrcodegen_Ecc_MEDIUM,
        qrcodegen_VERSION_MIN, qrcodegen_VERSION_MAX,
        qrcodegen_Mask_AUTO, true);
    if (!ok)
        return 0;

FILE *file = fopen("test.png", "w");
if (file == NULL)
{
       	printf("Could not open the test file\n");
		exit(-1);
} 
//qr codes are square -> one integer is therefore is enought to thell the size.  
    int size = qrcodegen_getSize(qr); 
    printf("Size is: %d\n", size);   
    struct TinyPngOut writer;
    enum TinyPngOut_Status init_status = TinyPngOut_init(&writer, size*SCALE, size*SCALE, file);
    if (init_status != TINYPNGOUT_OK)
    {
        printf("Could not initialize TinyPngOut writer. Status: %d\n", init_status);
        exit(-1);
    }

    uint8_t rgb_black[] = {0, 0, 0};
    uint8_t rgb_white[] = {255, 255, 255};
    for (int y = 0; y < size*SCALE; y++) 
    {
	for (int x = 0; x < size*SCALE; x++) 
	{
	    bool color = qrcodegen_getModule(qr, x/SCALE, y/SCALE); 
	    TinyPngOut_write(&writer, color ? rgb_white: rgb_black, 1);
       	}
    } return 0;

}
