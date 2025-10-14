#include <stdio.h>
 int main(){
    char ch=getchar();
        if(ch=='s'){
             printf("o caracter selecionado e s\n")
            printf("a letra seguinte a %c e %c\n",ch, ch+1);
            return 0;
}
int main (){
    char ch;
    printf("digite uma letra de\"a\" a \"z\"");
    ch=getchar();
    if(ch>='a' && ch<='z') {
    printf("voce digitou certo");
    }
     else {
        printf("digita certo animal");
    }
    
    }
    int main(){
        int a;
        int b;
        printf("digite um valor de 0 a 10: \n");
        scanf("%d",&a);
        printf("digite outro valor de 0 a 10 \n");
        scanf("%d",&b);
        if(a != b && 10>=a && a>=0 && 10>=b && b>=0) {
        if(a>b ) {
            printf("a e maior do que b");
        } else {
            printf("b e maior que a");
        }
        } else{
            printf("voce digitou errado seu jegue");
        }
        }
        int main(){
     
            float a,b,c;
            printf("digite as notas:");
            scanf("%f,%f,%f", &a, &b, &c);
            if((a>5.0) && (b>5.0) && (c>5.0)){
                printf("aprovado");
            }  else {
                printf("reprovado lixo");
            }
             }
    ///switch e case--- recomendavel para quando se possuem mais de 2 alternativas, multiplas alternativas de conducao do codigo recomenda o uso de switch e case             
    #include <stdio.h>
    int main(){
        int numero;
        scanf("%d",&numero);
        if(numero/2 == (int)numero){
            printf("par");
        } else {
            printf("impar");
        }
       
        
    }    