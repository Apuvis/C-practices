#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

struct books
{
    char* bookname;
    char* writer;
    int page;
    int year;
};

void printMe(struct books* ptr)
{
    printf("Writer %s\n", (*ptr).writer);
} 


int main()
{
    struct books x;
    struct books* y;  //bu da pointer struct variable ı

    y = &x; //aynı pointer gibi adresini atadık

    (*y).bookname = "kitapismi";
    (*y).writer = "yazar";
    (*y).page= 30;
    (*y).year= 1999;

    printf("Bookname:%s\n", (*y).bookname); //diğerlerine üşeniyorum.
                            //pointer oldugu için unutma burayı.

    printMe(y); //bu şekilde y structını printmenin içine gönderdik pointer olarak

}