#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>


int main()
{

    FILE *fptr;
    fptr=fopen("data.txt","a"); 

    int numbers[7];
    int i;


    if(fptr == NULL)
    {
        printf("File open unsuccessful\n");
    }
    else 
    {
        printf("Enter 7 numbers");     
        for(i=0; i<7; i++)
        {
            scanf("%d", &numbers[i]);
        }
        fwrite(numbers, sizeof(int), 7, fptr); //içine yazdı ama biz dosyayı açtığımızda saçma sapan şeyler olacak. Ama program
                                               //bunu okuyabiliyor.
        

        printf("Data written");
    }
    


    fclose(fptr); 
    return 0;
}