#include <stdio.h> 
#include <string.h> 

int main () { 
    
char src[40]; 
char dest[100]; 
strcpy(src, "This is Source"); 
strcpy(dest, src); 
printf("Destination..: %s\n", dest);

return(0); 
} 