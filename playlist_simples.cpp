#include <stdio.h>
#include <stdlib.h>

typedef struct musica{
    char nome[100];
    char artista[100];
} musica;

void limparBuffer(){
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void removerQuebraLinha(char *str){
    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] == '\n'){
            str[i] = '\0';
            break;
        }
    }
}

void adicionar(musica* playlist, int* contador){
    printf("Digite o nome da musica:\n");
    fgets(playlist[*contador].nome, 100, stdin);
    removerQuebraLinha(playlist[*contador].nome);

    printf("Digite o nome do artista:\n");
    fgets(playlist[*contador].artista, 100, stdin);
    removerQuebraLinha(playlist[*contador].artista);

    (*contador)++;
}

void listar(musica* playlist, int contador){
    printf("\n--- Playlist ---\n");
    for(int i = 0; i < contador; i++){
        printf("%d - %s | Artista: %s\n", i, playlist[i].nome, playlist[i].artista);
    }
}

int main(){
    musica playlist[100];
    int contador = 0;
    char resposta = 's';
    int opcao;

    do{
        printf("\n1 - Adicionar musica\n2 - Listar musicas\nEscolha: ");
        scanf("%d", &opcao);
        limparBuffer();

        if(opcao == 1){
            adicionar(playlist, &contador);
        } else if(opcao == 2){
            listar(playlist, contador);
        } else {
            printf("Opcao invalida!\n");
        }

        printf("\nDeseja continuar? (s/n): ");
        scanf(" %c", &resposta);
        limparBuffer();

    } while (resposta == 's');

    return 0;
}
