#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>


int main()
{

    FILE *fptr;
    fptr=fopen("data.txt","r"); 

    char data[100];

    if(fptr == NULL)
    {
        printf("File open unsuccessful\n");
    }
    else 
    {
        while(fgets(data, 100, fptr))
        {
            printf("%s \n", data);
        }
    }
    


    fclose(fptr); 
    return 0;
}