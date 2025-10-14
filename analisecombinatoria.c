#include <stdio.h>
int main() {
    long resultado_ns;
    long resultado_s;
    long resultado_n;
int n;
    int s;
        scanf("%d", &n);
    scanf("%d", &s);
    int ns=n-s;
    while(1){
        resultado_s=1;
        resultado_n=1;
        resultado_ns=1;
        while(n>1){
            resultado_n*=n--;
        }
        while(s>1){
            resultado_s*=s--;
        }
        while(ns>1){
            resultado_ns*=ns--;
        }
   
        break;
        
        
    }
   
        int resultado_final=resultado_n/(resultado_s*resultado_ns);
    printf("%d\n", resultado_final);
   
}