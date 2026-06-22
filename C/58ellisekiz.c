#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

typedef struct 
{
    int age;
    char* name;
    float weight;

}Student;  //artık ikidebir struct yazmaya gerek kalmıyor içeride.


int main()
{

    Student s1 = {19, "Ali", 70.2}; 

    printf("%d", s1.age);
    printf("%s", s1.name);
    printf("%f", s1.weight);



    return 0;
}