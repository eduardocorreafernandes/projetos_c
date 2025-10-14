#include <stdio.h>
#include <math.h>
void busca(int *v,int n, int *menor, int *maior){
    int j;
    for(j=0;j<n;j++){
    if(v[j]<*menor){
        *menor=v[j];
    } 
        if(v[j]>*maior){
            *maior=v[j];
                    }
    }
}
int main (){
    int tam;
    int i;
     int menor=9999;
    int maior=-32;
    scanf("%d",&tam);
    int vetor[tam];
    for(i=0;i<tam;i++){
        scanf("%d",&vetor[i]);
    }
    busca(vetor,tam,&menor,&maior);
    printf("maior valor: %d\n",maior);
    printf("menor valor: %d\n",menor);
    return 0;
}