#include <stdio.h>
#include <stdlib.h>

#define ALUNOS_TOTAL 10

typedef struct {
    int id;
    char nome[20];
    char matricula[7];
    char turma[7];
} Registro;

int main() {
    FILE *arquivo_meta = fopen("arquivos.txt", "w");
    if (!arquivo_meta) {
        perror("Erro ao criar arquivos.txt");
        return 1;
    }

    fprintf(arquivo_meta, "aluno.txt\n");
    fclose(arquivo_meta);

    FILE *arquivo_dados = fopen("aluno.txt", "w");
    if (!arquivo_dados) {
        perror("Erro ao criar aluno.txt");
        return 1;
    }

    Registro lista[ALUNOS_TOTAL] = {
        {1,  "Luan",     "150240", "1A"},
        {2,  "João",     "150402", "2A"},
        {3,  "Manuel",   "159203", "3A"},
        {4,  "Samuel",   "154604", "1B"},
        {5,  "Mariana",  "150805", "2B"},
        {6,  "Gonçalo",  "150206", "3B"},
        {7,  "Pedro",    "170107", "2A"},
        {8,  "Henrique", "150208", "3B"},
        {9,  "Victor",   "150909", "1B"},
        {10, "Carlos",   "150210", "3A"}
    };

    for (int i = 0; i < ALUNOS_TOTAL; i++) {
        if (fprintf(arquivo_dados, "%d;%s;%s;%s\n",
                    lista[i].id,
                    lista[i].nome,
                    lista[i].matricula,
                    lista[i].turma) < 0) {
            perror("Erro ao escrever no arquivo");
            fclose(arquivo_dados);
            return 1;
        }
    }

    fclose(arquivo_dados);

    printf("Arquivos criados com sucesso!\n");
    return 0;
}
