#include <stdio.h>

//ozyinelemeli fibonacci ilk n adet eleman

int fibonacci(long n)
{

    if(n == 0 || n ==1)
    {
        return n;
    }
    else   
        return fibonacci(n-1)+fibonacci(n-2);
}


int main()
{
    long i,n;

    printf("ilk n adet Fibonacci dizisi sayi gir\n");
    scanf("%ld", &n);


    for (i = 1; i<=n; i++)
    {
        printf("%ld\n", fibonacci(i));
    }

    while (getchar() != '\n'); 

    printf("\n Kapatmak icin Enter'a basin...");

    getchar();


    return 0;
}