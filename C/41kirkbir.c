#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void myArray(int* numbers)
{
    int i;
    for(i=0; i<6; i++)
    {
       *(numbers+i)*=3;
    }
}

int main()
{

    int numbers[6] = {1,2,3,4,5,6}; 
    int i;
    printf("Previous state\n");
    printf("------------------\n");
    for(i=0; i<6; i++)
    {           
        printf("%d\t", numbers[i]);
    }
    printf("\n");

    myArray(numbers);

    printf("Next state\n");
    printf("------------------\n");
    for(i=0; i<6; i++)
    {           
        printf("%d\t", numbers[i]);
    }

    return 0;
}