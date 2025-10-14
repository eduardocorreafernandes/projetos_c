#include <stdio.h>
int main() {
printf("ola mundo");
}
#include <stdio.h>

int main() {
    int dia;
    int mes;
    int ano;
    
scanf("%d", &dia);
scanf("%d", &mes);
scanf("%d", &ano);

switch(mes){
    case 1:
    printf("%d de janeiro de %d\n",dia, ano);
    break;
    case 2:
    printf("%d de fevereiro de %d\n",dia, ano);
    break;
    case 3:
    printf("%d de marco de %d\n",dia, ano);
    break;
     case 4:
    printf("%d de abril de %d \n",dia, ano);
    break;
     case 5:
    printf("%d de maio de %d \n",dia, ano);
    break;
     case 6:
    printf("%d de junho de %d \n",dia, ano);
    break;
     case 7:
    printf("%d de julho de %d \n",dia, ano);
    break;
     case 8:
    printf("%d de agosto de %d \n",dia, ano);
    break;
     case 9:
    printf("%d de setembro de %d \n",dia, ano);
    break;
     case 10:
    printf("%d de outubro de %d \n",dia, ano);
    break;
     case 11:
    printf("%d de novembro de %d \n",dia, ano);
    break;
     case 12:
    printf("%d de dezembro de %d \n",dia, ano);
    break;
    default:
    printf("Mes	invalido\n");
}
   }




   #include <stdio.h>

int main()
{
   float op1;
   char opn;
   float op2;
   scanf("%f%c%f", &op1, &opn, &op2);
   if(opn=='+') {
       float soma=op1 + op2;
       printf("%.3f+%.3f=%.3f\n",op1,op2,soma);
   }
   if(opn=='-') {
       float subtracao=op1 - op2;
       printf("%.3f-%.3f=%.3f\n",op1,op2,subtracao);
   }
   if(opn=='*') {
       float mult=op1 * op2;
       printf("%.3f*%.3f=%.3f\n",op1,op2,mult);
   }
   if(opn=='/') {
       float divi=op1 / op2;
       printf("%.3f/%.3f=%.3f\n",op1,op2,divi);
   } else{
       printf("Operador invalido");
   }
   

    return 0;
}
#include <stdio.h>

int main()
{
    int n1;
    int n2;
    int n3;
    int n4;
    int n5;
    int n6;
    int n7;
    int n8;
    int n9;
    int n10;
    int contador=0;
    
scanf("%d%d%d%d%d%d%d%d%d%d",&n1,&n2,&n3,&n4,&n5,&n6,&n7,&n8,&n9,&n10);
while(n1%2==0||n2%2==0||n3%2==0||n4%2==0||n5%2==0||n6%2==0||n7%2==0||n8%2==0||n9%2==0||n10%2==0) {
    int contador+=1;
}

}
///media de 20 notas
int main(){
int notas[10];
int i;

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
//busca linear




}