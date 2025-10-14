#include <stdio.h>
#include <math.h>
char caracter;
float a,b;
float media(float a, float b, char);
int main(){
     scanf("%c", &caracter);
scanf("%f %f",a, b);
    float resultado=media();
    printf("%.3f", resultado);
    return 0;
}
float media(){
   
if(caracter=='A'){
return (a+b)/2;
}else if(caracter=='B'){
    return sqrt(a*b);
} else {
    return 0;
}
}