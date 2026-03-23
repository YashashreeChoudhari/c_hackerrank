//Hello World!" in C
#include <stdio.h>

int main() 
{
    char sent[30];
    fgets(sent, sizeof(sent), stdin);
      
    printf("Hello, World!\n"); 
    printf("%s", sent);    
    return 0;
}
