#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main()
{
    char alfabe1[100] = "Ingilizce alfabe";
    char alfabe2[100] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char alfabe3[100] = "Selamlar yeni bir string array";
    printf("%d\n", strlen(alfabe2));     //26 yazdıracak
    printf("%d\n", sizeof(alfabe2));     //27 yazdıracak çünkü sizeof \0 karakterini de sayıyor.

    strcat(alfabe1, alfabe2);
    printf("%s\n", alfabe1);
    
    strcpy(alfabe2, alfabe1);
    printf("%s\n", alfabe1);
    printf("%s\n", alfabe2);

    if(strcmp(alfabe1, alfabe3)==0)
    {
        printf("Bunlar esit kral");
    }
    else
    {
        printf("Bunlar esit degil rahat ol");
    }


    return 0;
}