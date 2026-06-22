#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main()
{
    char* karptr = "What an interesting language"; //ayrıca burada [] olmayacak yoksa olmaz ya pointer olacak ya da dizi olacak ok?
    char myArray[30] = "Hello C!"; 
    char girdiAl[20];

    puts(karptr);   //adresi gönderdiğimize dikkat etmeliyiz. Burada adres gönderiyoruz.
    puts(myArray);

    //çıktıda ikisini de yazdırıyor. Puts functionu stringin sonundaki null karakterini \n karakterine dönüştürüyor

    puts("Lutfen bir cumle gir"); 
    gets(girdiAl); //kullanıcıdan istenilen sayıda karakterin okunarak bir ADRESE yerleştirilmesini sağlıyor.
                   //ancak girilen alanın mesela kaç olduğunu kontrol etmez o yüzden mesela 20 yi aşmamak lazım.
    puts("\nGirdiginiz cumle");
    puts(girdiAl);

    //diğer yöntem olsa bi tane döngü oluşturmam gerekecekti bu fonksiyonlarla o amelelikten kurtuluyoruz.

    






    return 0;
}