#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>


int main()
{

    FILE *fptr;
    fptr=fopen("data.txt","r"); 

    char myLetter;

    if(fptr == NULL)
    {
        printf("File open unsuccessful\n");
    }
    else 
    {
        myLetter=getc(fptr);
        printf("Text read from file %c\n", myLetter);
    }
    


    fclose(fptr); 
    return 0;
}