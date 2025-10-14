//matrizes sao formas de armazenar dados que consistem na aplicacao de vetores dentro de vetores,isto é, adquirindo varias dimensoes a cada vetor adicionado.o tipo mais comum é o bidimensional, que utiliza linhas e colunas
// declara-se uma matriz ditando seu tipo, o nome da matriz, a quantidade de linhas e a quantidade de colunas
int nome_matriz[3][3];
//pode-se inicializar matrizes com um valor da seguinte maneira:
int M;
int M[3][3]={ {1,2,3},{4,5,6},{7,8,9}  
 }
// para percorrer elementos de uma matriz, utiliza-se dois fors aninhados
#define linhas 3
#define colunas 3
int matriz[linhas][colunas]
int i;
int j;
for(i=0;i<linhas;i++){
    for(j=0;j<colunas;j++){
        scanf("%d",&matriz[i][j]);
    }
}
//em uma matriz n-dimensional, a dimensao mais á esquerda é a mais interna, enquanto a mais a direita é a mais externa, analisar como sendo vetores dentro de vetores que facilita a visualizacao
