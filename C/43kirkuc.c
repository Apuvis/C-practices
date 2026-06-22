#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main()
{
    char greetings[] = "Hello C!"; // \0 null karakteridir ve stringin bittiğini ifade eder
    printf("%s\n", greetings);  

    printf("%d\n", sizeof(greetings)); //9 geldi

    greetings[6] = 'F';

    printf("%s\n", greetings);

    int i;

    for(i=0; i<sizeof(greetings); i++)  //bu şekilde de yazdırabiliriz.
    {
        printf("%c", greetings[i]); 
    }

    printf("\n");

    // ya da 

    int size = sizeof(greetings);

    for(i=0; i<size; i++)  //bu şekilde de yazdırabiliriz.
    {
        printf("%c", *(greetings+i));  // pointer kullanarak bu şekilde yazdırılabilir
    }

    // ya da 

    printf("\n");

    for(int i = 0; i < strlen(greetings); i++) //strlen ile almamız daha doğru olur çünkü eğer yukarıdaki gibi yaparsak çıktıda NUL 
    {                                          //karakterini yazdırmaya çalışacağı için saçma bir şey ortaya çıkar
        printf("%c", greetings[i]);
    }

    printf("\n");

    char greetings2[] = {'H','e','l','l','o',' ','C','!','\0'};  //bu şekilde de string oluşturulabilir ama sonuna nullu koymamız lazım

    printf("%d", sizeof(greetings2));     

    // ya da 

    printf("\n");

    i = 0; //önce yukarıdan kalan i yi sıfırladık

    while(greetings[i]!='\0')
    {
        printf("%c", greetings[i]);     //pointersız ve while döngüsüz hali
        i++;
    }
    
    //ya da 

    printf("\n");

    i = 0;

    while(greetings[i]!='\0')
    {
        printf("%c", *(greetings+i));   //pointerlı ve while döngülü hali
        i++;
    }



    return 0;
}