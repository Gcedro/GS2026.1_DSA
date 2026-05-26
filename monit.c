#include <stdio.h>

int main() {

    float temperatura = 0;
    int energia = 0;
    int comunicacao = 0;

    int opcao = 0;

    while(opcao != 4) {

        printf("\n===== MENU =====\n");
        printf("1 - Inserir dados\n");
        printf("2 - Visualizar status\n");
        printf("3 - Executar analise\n");
        printf("4 - Encerrar\n");

        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:

                printf("Temperatura: ");
                scanf("%f", &temperatura);

                printf("Energia: ");
                scanf("%d", &energia);

                printf("Comunicacao (1=SIM / 0=NAO): ");
                scanf("%d", &comunicacao);

                break;

            case 2:

                printf("\n=== STATUS ===\n");

                printf("Temperatura: %.1f\n", temperatura);
                printf("Energia: %d%%\n", energia);

                if(comunicacao == 1) {
                    printf("Comunicacao ativa\n");
                } else {
                    printf("Falha na comunicacao\n");
                }

                break;

            case 3:

                printf("\n=== ANALISE DO SISTEMA ===\n");

                if(temperatura > 80) {
                printf("ALERTA DE SUPERAQUECIMENTO\n");
            }

                if(energia < 20) {
                printf("ECONOMIA DE ENERGIA\n");
            }

                if(comunicacao == 0) {
                printf("FALHA DE COMUNICACAO\n");
            }

                if(temperatura <= 80 && energia >= 20 && comunicacao == 1) {
                printf("SISTEMA OPERANDO NORMALMENTE\n");
            }

    break;

            case 4:

                printf("Sistema encerrado.\n");
                break;

            default:

                printf("Opcao invalida!\n");
        }
    }

    return 0;
}