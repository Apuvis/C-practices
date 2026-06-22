#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>



int main()
{

    FILE *fptr;
    fptr=fopen("data.txt","a"); 
                   
    
    if(fptr == NULL)
    {
        printf("File open unsuccessful\n");
    }
    else 
    {
        putc('M', fptr); //fputc de kullanılabilir
        printf("Data is written to file\n");

    }


    fclose(fptr); 
    return 0;
}