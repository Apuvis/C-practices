#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main()
{
    char mesela[] = "String \\  \"cok\" onemli";
    printf("%s", mesela);

    //stringler doğrudan pointera atanabiliyor

    printf("\n");

    char* messagePointer = "how are you today";
    int i = 0;
    while(*(messagePointer+i) != '\0')
    {
        printf("%c", messagePointer[i]);
        i++;
    }


    return 0;
}
