#include <stdio.h>
#include <math.h>
double fat(int x) {
 double fat = 1.0;
 while (x > 1) {
fat = fat*x;
x--;
 }
 return fat;
} //continua

int main(){
int n=5;
// ao se passar n como parametro da funcao fat, o valor de n é copiado para o parametro int x, na qual se é realizado as operacoes dentro do escopo dessa funcao, nao refletindo na alteracao dos valores fora dessa funcao
printf("%lf",fat(n));
}