#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

//DEĞİŞKENLERLE DE KULLANILABİLİR

int main()
{

    FILE *fptr;
    fptr=fopen("data.txt","a"); 
    int i = 7;

    char data[60];
    

    if(fptr == NULL)
    {
        printf("File open unsuccessful\n");
    }
    else 
    {
        fputs("I love C programming\n", fptr);
        fputs("C is an interesting language\n", fptr);
        fprintf(fptr,"I do love C programming %d", i);
        printf("Data is written to file\n");
    }
    


    fclose(fptr); 
    return 0;
}