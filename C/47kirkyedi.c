#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void upperToLower(char* ptr)
{                       
    for(; *ptr!='\0'; ptr++)
    {
        if(*ptr>'A' && *ptr<='Z')
        {
            putchar(*ptr+32);
        }
        else
        {
            putchar(*ptr);
        }
    }
}

void lowerToUpper(char* ptr)
{                       
    for(; *ptr!='\0'; ptr++)
    {
        if(*ptr>'a' && *ptr<='z')
        {
            putchar(*ptr-32);
        }
        else
        {
            putchar(*ptr);
        }
    }
}


int main()
{
    char message[100];
    int choice;
    puts("Bir secim yapiniz");
    puts("1- Buyuk harften kucuk harfe cevir");
    puts("2- Kucuk harften buyuk harfe cevir");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1: 
            puts("Buyuk harflerden olusan bir cumle gir");
            upperToLower(message);
            break;  
        case 2:
            puts("Kucuk harflerden olusan bir cumle gir");
            lowerToUpper(message); 
            break;
        default: puts("Yanlis secim");
    }
    

    return 0;
}