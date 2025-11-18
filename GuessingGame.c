#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    
    printf("----------------------------------\n");
    printf("Bem vindo ao jogo de Adivinhacao! \n");
    printf("----------------------------------\n");

    int segundos = time(0);
    srand(segundos);

    int numerogrande = rand();

    int numeroSecreto = numerogrande % 100; 
    int chute;
    int tentativas = 1;
    double pontos = 1000;
    int nivel;
    int acertou = 0;

    printf("Escolha o nivel de dificuldade:\n");
    printf("(1) Facil (2) Medio (3) Dificil\n\n");
    printf("Nivel: ");
    scanf("%d", &nivel);

    int numerotentativas ;
    
    switch(nivel){
        case 1:
            numerotentativas = 20;
            break;
        case 2:
            numerotentativas = 10;
            break;
        case 3:
            numerotentativas = 5;
            break;
        default:
            printf("Nivel invalido! O jogo sera iniciado no nivel Facil.\n");
            numerotentativas = 20;
            break;
    }

    for (int i = 1; i <= numerotentativas; i++) {
    
        printf("\nTentativa %d de %d\n", tentativas, numerotentativas);
        printf("Me fale um numero: ");
        scanf("%d", &chute);
        printf("Seu chute foi %d!\n", chute);

        if(chute < 0){
            printf("\nVoce nao pode chutar numeros negativos!\n");
            continue;
        }

        acertou = chute == numeroSecreto;
        int maior = chute > numeroSecreto;
        
        if(acertou){
            break;
        } else {
            if (maior){
                printf("Voce errou! O numero secreto e menor!\n");
            } else {
                printf("Voce errou! O numero secreto e maior!\n");
            }
            tentativas++;
            double pontosPerdidos = abs(chute - numeroSecreto)/ 2.0;
            pontos = pontos - pontosPerdidos;   
        }
    }
    printf("\nFim de jogo!\n");

    if(acertou){
        printf("Parabens, Voce acertou o numero secreto!\n");
        printf("Voce acertou em %d tentativas!\n", tentativas);
        printf("Sua pontuacao final foi de %.1f pontos!\n", pontos);
    } else {
        printf("Voce perdeu! Tente novamente!\n");
    }
}