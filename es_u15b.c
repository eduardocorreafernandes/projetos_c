#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int** transposta(int linhas, int colunas, int** vetor)
{
    int i, j;
    int **trp;

    // Alocando espaço para as linhas da transposta
    trp = (int **)malloc(colunas * sizeof(int *));

    for (i = 0; i < colunas; i++) {
        trp[i] = (int *)malloc(linhas * sizeof(int));
    }

    // Preenchendo a transposta: trp[j][i] = mat[i][j]
    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            trp[j][i] = vetor[i][j];
        }
    }

    return trp;
}

int main() {
    int linhas;
        int colunas;
         scanf("%d %d",&linhas, &colunas);
     int** vetor;
    int i;
    int j;
    int contador=0;
    //alocamento do vetor de ponteiros
    vetor=(int**)malloc(linhas*sizeof(int*));
    // preenche as linhas com as colunas
    for(i=0;i<linhas;i++){
        vetor[i]=(int*)malloc(colunas*sizeof(int));
    }
    for(i=0;i<linhas;i++){
        for(j=0;j<colunas;j++){
            scanf("%d",&vetor[i][j]);
    }
    }
    if(linhas!=colunas){
        printf("Nao eh simetrica\n");
        return 0;
    }
   //int **trp=transposta(linhas,colunas,vetor);
     for(i=0;i<linhas;i++){
        for(j=0;j<colunas;j++){
            if(vetor[i][j]==vetor[j][i]){
                contador++;
            }
        }
     }
       if(contador == linhas * colunas){
        printf("Eh simetrica\n");
       } else {
        printf("Nao eh simetrica\n");
       }
                                               
    
}