#include <stdio.h>
#include <string.h>

int main() {
   
   char str[81];
    fgets(str,81,stdin);
    for(int i=strlen(str)-1;i>=0;i--){
    putchar(str[i]);
    }
    printf("\n");
    
}