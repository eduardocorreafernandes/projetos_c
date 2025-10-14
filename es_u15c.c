#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nome[100];
    int ra;
    float p1, p2;
} Aluno;

int main() {
    int n;
    scanf("%d", &n);
    getchar();  // limpa o '\n' após ler n

    Aluno* alunos = malloc(n * sizeof(Aluno));
    if (!alunos) {
        printf("Erro de alocação\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        // ler nome com fgets
        fgets(alunos[i].nome, 100, stdin);
        // tirar o '\n' do final, se existir
        size_t len = strlen(alunos[i].nome);
        if (len > 0 && alunos[i].nome[len - 1] == '\n') {
            alunos[i].nome[len - 1] = '\0';
        }

        scanf("%d", &alunos[i].ra);
        scanf("%f %f", &alunos[i].p1, &alunos[i].p2);
        getchar(); // limpa o '\n' após notas para próximo fgets
    }

    for (int i = 0; i < n; i++) {
        float media = (alunos[i].p1 + alunos[i].p2) / 2.0;
        printf("%d\t%s\t%.2f\n", alunos[i].ra, alunos[i].nome, media);
    }

    free(alunos);
    return 0;
}
