/*----------------------------------------------------
UNIVERSIDADE FEDERAL DO MARANHÃO - UFMA
CURSO: BICT -  ENGENHARIA DA COMPUTAÇÃO
DISCIPLINA: LABORATÓRIO DE PROGRAMAÇÃO
PROFESSOR: RONDINELI SEBA SALOMÃO
ALUNO(A): DOMINGOS BEZERRA SILVA FILHO
MATRICULA: 


ATIVIDADE AVALIATIVA 2 - CRUD DE NOMES
-----------------------------------------------------*/

#include <stdio.h>
#include <string.h>

#define MAX_REGISTROS 50
#define MAX_LETRAS 30

int main() {

    char banco_dados[MAX_REGISTROS][MAX_LETRAS];
    char nome[MAX_LETRAS];
    char novoNome[MAX_LETRAS];

    int opcao;
    int i;
    int indice;
    int encontrado;
    int vazio;

    /* Inicializando a matriz */
    for(i = 0; i < MAX_REGISTROS; i++) {
        banco_dados[i][0] = '\0';
    }

    do {

        printf("\n========================");
        printf("\n      MENU CRUD");
        printf("\n========================");
        printf("\n1 - Incluir");
        printf("\n2 - Buscar");
        printf("\n3 - Modificar");
        printf("\n4 - Apagar");
        printf("\n5 - Listar Todos");
        printf("\n0 - Sair");
        printf("\nOpcao: ");
        scanf("%d", &opcao);

        switch(opcao) {

            /* INCLUIR */
            case 1:

                printf("\nDigite o nome: ");
                scanf(" %29[^\n]", nome);

                encontrado = 0;

                for(i = 0; i < MAX_REGISTROS; i++) {
                    if(strcmp(banco_dados[i], nome) == 0) {
                        encontrado = 1;
                    }
                }

                if(encontrado) {
                    printf("Nome ja cadastrado!\n");
                }
                else {

                    vazio = -1;

                    for(i = 0; i < MAX_REGISTROS; i++) {
                        if(banco_dados[i][0] == '\0') {
                            vazio = i;
                            break;
                        }
                    }

                    if(vazio == -1) {
                        printf("Banco de dados cheio!\n");
                    }
                    else {
                        strcpy(banco_dados[vazio], nome);
                        printf("Nome cadastrado com sucesso!\n");
                    }
                }

                break;

            /* BUSCAR */
            case 2:

                printf("\nDigite o nome para busca: ");
                scanf(" %29[^\n]", nome);

                indice = -1;

                for(i = 0; i < MAX_REGISTROS; i++) {
                    if(strcmp(banco_dados[i], nome) == 0) {
                        indice = i;
                        break;
                    }
                }

                if(indice == -1) {
                    printf("Nome nao encontrado.\n");
                }
                else {
                    printf("Nome encontrado no indice %d\n", indice);
                }

                break;

            /* MODIFICAR */
            case 3:

                printf("\nDigite o nome que deseja alterar: ");
                scanf(" %29[^\n]", nome);

                indice = -1;

                for(i = 0; i < MAX_REGISTROS; i++) {
                    if(strcmp(banco_dados[i], nome) == 0) {
                        indice = i;
                        break;
                    }
                }

                if(indice == -1) {
                    printf("Nome nao encontrado.\n");
                }
                else {

                    printf("Digite o novo nome: ");
                    scanf(" %29[^\n]", novoNome);

                    encontrado = 0;

                    for(i = 0; i < MAX_REGISTROS; i++) {
                        if(strcmp(banco_dados[i], novoNome) == 0) {
                            encontrado = 1;
                        }
                    }

                    if(encontrado) {
                        printf("Este nome ja existe!\n");
                    }
                    else {
                        strcpy(banco_dados[indice], novoNome);
                        printf("Nome alterado com sucesso!\n");
                    }
                }

                break;

            /* APAGAR */
            case 4:

                printf("\nDigite o nome que deseja apagar: ");
                scanf(" %29[^\n]", nome);

                indice = -1;

                for(i = 0; i < MAX_REGISTROS; i++) {
                    if(strcmp(banco_dados[i], nome) == 0) {
                        indice = i;
                        break;
                    }
                }

                if(indice == -1) {
                    printf("Nome nao encontrado.\n");
                }
                else {
                    banco_dados[indice][0] = '\0';
                    printf("Nome removido com sucesso!\n");
                }

                break;

            /* LISTAR */
            case 5:

                printf("\n===== NOMES CADASTRADOS =====\n");

                encontrado = 0;

                for(i = 0; i < MAX_REGISTROS; i++) {

                    if(banco_dados[i][0] != '\0') {

                        printf("Indice %d -> %s\n",
                               i,
                               banco_dados[i]);

                        encontrado = 1;
                    }
                }

                if(!encontrado) {
                    printf("Nenhum nome cadastrado.\n");
                }

                break;

            case 0:
                printf("Programa encerrado.\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}