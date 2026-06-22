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
        printf("Enter a sentence");
        gets(data);
        fprintf(fptr,"%s", data);
        printf("Data written");
    }
    


    fclose(fptr); 
    return 0;
}