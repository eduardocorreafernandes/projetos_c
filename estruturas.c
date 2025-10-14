#include <stdio.h>
#include <string.h>
int main() {
/// estruturas guardam dados de diferentes dados em um mesmo escopo, sendo declaradas da seguinte maneira:
struct nome_estrutura {
    char nome_1;
    int nome_2;
}var_1,var_2;
//apos a declaracao dessa estrutura, pode-se declarar duas variaveis que serao do tipo struct tambem, contendo os mesmos itens da estrutura, alterando seus valores-- exemplo estrutura de cliente, tem os dados necessarios do cliente. cliente 1 tem os dados do cliente 1, cliente 2 do cliente 2
struct clientes{
    char nome[20];
    int idade;
    int id;
    float gasto_total;
} cliente1;
//a inicializacao pode ser feita de duas maneiras diferentes:
//cliente1.idade=21;
scanf("%d",&cliente1.idade);
printf("%d",cliente1.idade);
fgets(cliente1.nome,20,stdin);
printf("%d", cliente1.nome);
// alem do uso do operador ponto para acessar uma instancia da estrutura clientes, eu posso fazer a inicializacao da seguinte maneira:
struct clientes cliente1={"edaurdo",28,9,87.4};
printf("%s",cliente1.nome);
printf("%d",cliente1.idade);
printf("%d",cliente1.id);
printf("%f",cliente1.gasto_total);
/// uso do typedef--- o type def define o nome apos as chaves finais como um tipo novo, ao qual podem ser associadas informacoes da seguinte maneira:
typedef struct vagabundos{
    char nome[20];
    int idade;
    char ocupacao[0];
} vagabundo;
vagabundo numero_1={"jose bezerra",90};
vagabundo numero_2= numero_1;
// pode-se criar structs com vetores dentro,alem de vetores e matrizes de estruturas, de modo que cada posicao do vetor guarde um struct diferente, que possui suas atribuicoes
typedef struct biblioteca{
char titulo[20];
char autor[20];
double preço;
} livro;
livro bib[50];
strcpy(bib[0].titulo, "Iracema");
 strcpy(bib[0].autor, "Jose de Alencar");
 bib[0].preço=10.7;
}
#include <stdio.h>
#include <math.h>
 int main() {
typedef struct ponto {
    double x;
     double y;
   } pinto;
     pinto ponto_1;
     pinto ponto_2;
     scanf("%lf %lf",&ponto_1.x, &ponto_1.y);
     scanf("%lf %lf",&ponto_2.x, &ponto_2.y);
     //if(sqrt(pow((ponto_1.x-ponto_2.x),2)+pow((ponto_1.y-ponto_2.y),2))))
     if(sqrt(pow((ponto_1.x-ponto_2.x),2)+pow((ponto_1.y-ponto_2.y),2))< 0.0000001){
        printf("os pontos sao iguais\n");
     } else {
    printf("os pontos nao sao iguais\n");
     }
    }