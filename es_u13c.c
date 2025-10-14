#include <stdio.h>
#include <math.h>
float a,b;
char caracter;
float resultado;
float multiplicacao(float a, float b, char caracter);
float divisao(float a, float b, char caracter);
float soma(float a, float b, char caracter);
float subtracao(float a, float b, char caracter);
float potenciacao(float a, float b, char caracter);
int main (){
    scanf("%f%c%f", &a, &caracter ,&b);
    if(caracter=='*'){
resultado=multiplicacao(a,b,caracter);
printf("%.3f\n",resultado);
    }
     if(caracter=='/'){
resultado=divisao(a,b,caracter);
printf("%.3f\n",resultado);
    }
     if(caracter=='+'){
resultado=soma(a,b,caracter);
printf("%.3f\n",resultado);
    }
     if(caracter=='-'){
resultado=subtracao(a,b,caracter);
printf("%.3f\n",resultado);
    }
       if(caracter=='^'){
resultado=potenciacao(a,b,caracter);
printf("%.3f\n",resultado);
    }
}
float multiplicacao(float a, float b, char caracter){
return a*b;
} 
float divisao(float a, float b, char caracter){
return a/b;
} 
float soma(float a, float b, char caracter){
return a+b;
} 
float subtracao(float a, float b, char caracter){
return a-b;
} 
float potenciacao(float a, float b, char caracter){
return pow(a,b);
} 