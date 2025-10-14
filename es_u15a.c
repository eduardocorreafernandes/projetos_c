#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main() {
    float x;
    int grau;
    int i;
    int y;
    float resultado=0;
    float* vetor;
    scanf("%d",&grau);
    int n=grau + 1;
    vetor=(float*)malloc(n*sizeof(float));
    for (i = 0; i < n; i++) {
        scanf("%f", &vetor[i]);
    }
    scanf("%f",&x);
    for(y=0;y<=grau;y++){
        resultado +=vetor[y]*pow(x,y);

        }
   
    printf("%.2f\n",resultado);
   
    
}