#include <stdio.h>
int main(){
// vetores guardam valores do mesmo tipo, diferenciando os pelo indice associado a cada, os quais possuem uma ordem que comeca pelo numero 0
//declaracao de um vetor, declara-se o tipo e dentro dos colchetes o numero de itens dentro desse vetor
int vetor[10];
// coloca o que esta no elemento de indice 2 na variavel vetor
int vetor=vetor[2];// atribuicao é feita do item da direita sendo alocado no item da esquerda ao sinal de atribuicao
//dá pra atribuir variaveis ao indice de um vetor da seguinte forma
int nota[10];
int i=2;
nota[i]=7;// atribui ao item de indice i(que no caso é 2) o valor 7; permite o preenchimento dessa estrutura a partir de laços, tais como o for
// o codigo abaixo cria um vetor notas e uma variavel i, de modo que i se torne os indices desse vetor, preenchendo o vetor com um laco de repeticao for, ate que se tenham 10 elementos no vetor
int notas[10];
int i;

for(i=0;i<10;i++){
    scanf("%d",&notas[i]);
}


}
for(i=0;i<10;i++){
    scanf("%d",&notas[i]);
}
///estruturas de repeticao para ler dados---le os indices de cada um dos elementos e soma eles, atribuindo esse valor na variavel somas
float soma=0.0;
for(i=0;i<10;i++){
soma=soma+notas[i];  
}
printf("a media eh %.2f.", soma/10);
/// inicializacao de vetores, associa a cada elemento do vetor um valor dentro de chaves
int vetor[3]={50,25,60};
// para inicializar um vetor com valor 0 em todos os indices:
int vetor[2066]={0};
// se faltarem valores associados a todos os elementos do vetor, seus valores serao colocados com 0
//limites em vetores---em c, o programa nao avisa se o indice pedido em dada requisicao possui valor guardado no array
//busca linear---usa uma estrutura de repeticao que scaneia os valores ate que se ache o valor desejado
int vetor[5]={4,5,9,10};
int x=5;
int i=0;
while((vetor[i]!=x) && (i<8)) {
i++
} if(i<8){
printf("o valor foi encontrado em %d ", i);
} else {
    printf("nao encontrado");
}



}
int main(){
    int vetor[5]={4,5,9,10};
int x=5;
int i;

}
/// ordenacao de vetores
#include <stdio.h>
int main() {
int vetor[6]= {5, 4, 9, 6, 3, 2};
int i, j, temp;
for (j=5; j > 0; j--) { //j: limite da última posição
for (i=0; i < j; i++){
// Compara par a par:
if (vetor[i] > vetor[i+1]) {
temp = vetor[i];// vetor i esta alocado em temp
vetor[i] = vetor[i+1];// vetor i+1 é alocado em vetor i
vetor[i+1] = temp;//temp é alocado em vetor i+1
}
}
}
return 0;}