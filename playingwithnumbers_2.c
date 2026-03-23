//playing with numbers
#include<stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    char ch;
    char st[30];
    char sen[100];
    
    scanf("%c",&ch);
    scanf("%s\n",st);
    fgets(sen , sizeof(sen), stdin);
    
    printf("%c\n",ch);
    printf("%s\n",st);
    printf("%s",sen);
    
    return 0;
}