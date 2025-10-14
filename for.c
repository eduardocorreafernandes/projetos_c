//o laco for é util para repetir algo em um numero fixo, segue a estrutura--- for(inicializacao, teste,incremento) onde a inicializacao é uma variavel executada apenas uma vez, e sempre que o teste for verdadeiro, o incremento é realizado, ate que a expressao teste se torne falsa-- ordem de execucao-- inicializacao, teste, instrucoes e incremento, teste instrucao incremento
int main(){
    int conta;
    for(conta=0;conta<=3; conta++){
        printf("conta=%d\n", conta);


    }
}
int main(){
    int l;
    int i;
    printf("digite um numero inteiro");
    scanf("%d", &i);
    for(l=1;l<=i;l++) {
        printf("%d",1);
    }
}
//comando while---rzealiza um determinado comando enquanto a condicao em parenteses for verdadeira, bem utilizada quando nao se sabe ao certo quantas vezes o comando sera repetido
int main(){
        int c=rand();
        int n;
        printf("digite um numero de 0 a 100");
        scanf("%d",&n);
        if(c<n){
            printf("o numero é menor");
                } if else( c>n){
                printf("o numero é maior");
                } else {
                    printf("voce acertou");
                }
                
    while(c!=n) {
    printf("numero errado!");
   break;
    } 
}
//do while---executa o bloco de instrucoes antes de fazer a verificacao de condicao, indica que a instrucao sera realizada pelo menos uma vez
do {

} while()
///getchar pode ser utilizado para eliminar um caracter, pegando esse caracter e armazenando(exemplo do enter ao digitar uma palavra)
//comandos break e continue--- break provoca a saida imediata do laco que contem o laco, continue quebra as proximas instrucoes do codigo, pulando para o inicio dele novamente
z