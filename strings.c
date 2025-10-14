// strings em c nao possuem um tipo dedicado a elas, sendo, em fato, um vetor de char, sendo declaradas da seguinte forma:
char string[8];// declara uma string com 7 caracteres, sendo que, toda string termina com o caracter nulo /0, incluindo-a na contagem, de modo que uma palavra pra ser declarada em string em c tem q possuir um a mais.
char nome[8]="eduardo";// inicializacao de strings
// para o recebimento de uma string do usuario, podem ser utilizados dois metodos: com scanf e com fgets
scanf("%s",nome);// execucao para quando o usuario digita um espaco, de modo que o scanf so leia palavras
// com fgets, a execucao so termina com uma quebra de linha, ou seja, um enter. para a utilizacao do fgets, precisa-se do nome da string, do numero de elementos dessa string, e a fonte de entrada, no caso, o stdin
fgets(nome,8,stdin);
/// impressao é feita por printf e por puts
printf("%s",nome);
// por puts, o diferencial esta na posicao inicial, na qual, pode se imprimir comecando de uma determinada parte da frase
puts(&str);
puts(&str[2]); //imprime  a partir da terceira letra
// bibliotecas contem conjuntos de funcoes. para manipulacao de strings em c, utiliza-se a string.h
///strlen retorna o tamanho da string, nao contando o caracter nulo
#include <string.h>
strlen(nome);
strcat(string_de_destino, string_de_origem);//concatena duas strings, lembrando q a string de destino tem que conseguir comportar o tamanho da string de origem
strcmp(string_1;string2);// compara o tamanho de duas strings, retornando um inteiro:0 se for igual,-1 se a string_1<string2, 1 se string_1>string2