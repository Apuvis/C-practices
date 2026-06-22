#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

//SONUNDA STRUCT YAPISI!!!

struct Students
{   
    char myLetter;
    char* name;
    char* lastname;
    int no;
    float score;
    char parentName[40];
};



int main()
{
    struct Students x;
    //değer atamak için 
    x.myLetter='A';
    x.lastname="Amanallahim";
    x.name="Amantanrim";
    x.no=90;
    x.score=95.6;

    printf("Letter=");  // bu şekilde hepsini yazdırdığımızı varsayalım. 
    
    struct Students x2; // bu şekilde ikincisini de oluşturup yine içine bir şeyler atayabiliriz mesela 

    x2.myLetter='B';
    x2.lastname="Bombacan";
    x2.name="Bombur"; //gibi bu şekilde yeni değerler atanabilir structlara.

    //x.parentName="Ahmet";  BUNU YAPAMAZSIN! ARRAY TANIMLARSAN STRING FUNCTIONLARINI KULLANARAK DEĞER ATAMALISIN YANİ STRCPY KULLANARAK

    strcpy(x.parentName, "Ahmet"); 

    //ya da tek seferde sırayla değer de atanabilir mesela

    struct Students x3 = {'A', "Abi", "Selamlar", 40, 5, "Ahmet"};

    //TANIMLAMA SIRALAMASINI TAKİP ETMELİSİNİZ

    return 0;
}

