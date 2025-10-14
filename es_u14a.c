#include <stdio.h>
#include <math.h>
void cubo(int *v, int *v2) {
    int j;
    for(j=0;j<10;j++){
        v2[j]=pow(v[j],3);
    }
}
int main() {
  int vetor[10];
    int vetor2[10];
    int i;
    for(i=0;i<10;i++){
        scanf("%d",&vetor[i]);
    }
    cubo(vetor,vetor2);
    for(i=0;i<10;i++){
        printf("%d\n",vetor2[i]);
    }
}