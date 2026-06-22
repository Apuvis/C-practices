#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

//DEĞİŞKENLERLE DE KULLANILABİLİR

int main()
{

    FILE *fptr;
    fptr=fopen("data.txt","a"); 
    char name='F';
    char name2='M';

    if(fptr == NULL)
    {
        printf("File open unsuccessful\n");
    }
    else 
    {
        putc(name, fptr); //fputc de kullanılabilir
        putc(name2, fptr);
        printf("Data is written to file\n");

    }


    fclose(fptr); 
    return 0;
}