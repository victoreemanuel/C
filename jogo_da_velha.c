#include <stdio.h>

void jogar(); 
void verifica_ganhador(int l, int c, char letra);
void mostrar_matriz();
void troca_jogador();
int valida_linha(int l, char letra);
int valida_coluna(int c, char letra);
int valida_d_p(char letra);
int valida_d_s(char letra);
void velha();

char jv[3][3] = {
    {' ',' ',' '},
    {' ',' ',' '},
    {' ',' ',' '}
};

char jogador = 'x';
int ganhou = 0;

int main(){
    while(!ganhou) {
        mostrar_matriz();
        jogar();
    }
    return 0;
}

int valida_linha(int l, char letra){
    if(jv[l][0] == letra && jv[l][1] == letra && jv[l][2] == letra) return 1;
    return 0;
}

int valida_coluna(int c, char letra){
    if(jv[0][c] == letra && jv[1][c] == letra && jv[2][c] == letra) return 1;
    return 0;
}

int valida_d_p(char letra){
    if(jv[0][0] == letra && jv[1][1] == letra && jv[2][2] == letra) return 1;
    return 0;
}

int valida_d_s(char letra){
    if(jv[0][2] == letra && jv[1][1] == letra && jv[2][0] == letra) return 1;
    return 0;
}

void verifica_ganhador(int l, int c, char letra){
    if(valida_linha(l, letra) || valida_coluna(c, letra) || valida_d_p(letra) || valida_d_s(letra)) {
        mostrar_matriz();
        printf("\nJogador '%c' venceu!\n", letra);
        ganhou = 1;
    }
}

void troca_jogador(){
    if(jogador == 'x') jogador = 'o';
    else jogador = 'x';
}

void jogar(){
    int l, c;
    
    printf("\nJogador [%c], escolha a linha (1-3): ", jogador);
    scanf("%d", &l);
    printf("Jogador [%c], escolha a coluna (1-3): ", jogador);
    scanf("%d", &c);
    
    int lin = l - 1;
    int col = c - 1;

    if(jv[lin][col] == ' ') {
        jv[lin][col] = jogador;
        verifica_ganhador(lin, col, jogador);
        if(!ganhou) troca_jogador();
    } else {
        printf("\nPosicao ocupada! Tente novamente.\n");
    }
}

void mostrar_matriz(){
    printf("\n  1   2   3\n");
    for (int l=0; l<3; l++){
        printf("%d", l+1);
        for(int c=0; c<3; c++){
            printf("[%c]", jv[l][c]);
            if(c < 2) printf("|");
        }
        printf("\n");
        if(l < 2) printf("  ----------\n");
    }
}