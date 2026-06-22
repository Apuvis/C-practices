#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

//DEĞİŞKENLERLE DE KULLANILABİLİR

int main()
{

    FILE *fptr;
    fptr=fopen("data.txt","a"); 
    char name;


    if(fptr == NULL)
    {
        printf("File open unsuccessful\n");
    }
    else 
    {
        for(name='a'; name<='z'; name++)        //a dan z ye dosyaya küçük harfleri yazdırma.
        {
            putc(name, fptr);
        }
        printf("Data is written to file\n");
    }


    fclose(fptr); 
    return 0;
}