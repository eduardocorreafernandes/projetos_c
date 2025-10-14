#include <stdio.h>
#include <math.h>
 typedef struct{
    int parte_real;
    int parte_imaginaria;
    
    } numero;
//o uso de ponteiros aqui justifica-se pela necessidade de alterar o valor de n1 como sendo resultado da soma da parte real e imaginaria
void soma(int *x,int *y,int z, int w){
  *x=z+*x;
    *y=w+*y;
    
}
//= (ac - bd) + (ad + bc)i
void multiplicacao(int *x, int *y, int z, int w) {
    int real_original = *x;
    int imag_original = *y;
    *x = real_original * z - imag_original * w;
    *y = real_original * w + imag_original * z;
}
int main() {
    char operador;

    numero n1;
    numero n2;
        scanf("%d %d %c %d %d",&n1.parte_real,&n1.parte_imaginaria,&operador,&n2.parte_real,&n2.parte_imaginaria);
    if(operador=='+'){
        soma(&n1.parte_real,&n1.parte_imaginaria,n2.parte_real,n2.parte_imaginaria);
        printf("%d + %di\n",n1.parte_real,n1.parte_imaginaria);
    } else if(operador=='*'){
        multiplicacao(&n1.parte_real,&n1.parte_imaginaria,n2.parte_real,n2.parte_imaginaria);
         printf("%d + %di\n",n1.parte_real,n1.parte_imaginaria);
    } else{
        return 1;
    }
   
    
    return 0;
}