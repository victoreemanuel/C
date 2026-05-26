#include <stdio.h>

int ma[9][9] = {
{0,1,1,1,0,1,0,0,0}, 
{1,0,0,1,1,1,0,0,0},
{1,0,0,1,0,0,0,0,0},
{1,1,1,0,1,1,1,1,0},
{0,1,0,1,0,1,1,1,0},
{1,1,0,1,1,0,0,0,0},
{0,0,0,1,1,0,0,0,0},
{0,0,0,1,1,0,0,0,0},
{0,0,0,0,0,0,0,0,0},
};

int diagonal_principal(); //quantos loops tem na matriz, quantas vezes um nó aponta para ele mesmo
int numero_arestas(); //quantas arestas?
int maior_grau();
int menor_grau();

int main(){
    //printf("Loop(s): %d\n", diagonal_principal()); 
    //printf("Arestas: %d\n", numero_arestas());
   printf("Maior grau(s) %d", maior_grau());

}

int maior_grau(){
    int maior = 0;
    for(int i=0; i<9; i++){
        int n = 0;
        for(int j=0; j<9; j++){
            n += ma[i][j];
        }
        if (n > maior) maior = n;
    }  
    return maior;  
}

int menor_grau() {
    int menor = 9; 
    for(int i = 0; i < 9; i++) {
        int n = 0;
        for(int j = 0; j < 9; j++) {
            n += ma[i][j];
        }
        if(n < menor) menor = n;
    }
    return menor;
}

int diagonal_principal(){
    int loop = 0;
    for(int i=0; i<9; i++){ 
        loop += ma[i][i];
    }
    return loop;
}

int numero_arestas(){
    int arestas = 0;
    for(int i=0; i<9; i++) 
        for(int j=0; j<9; j++) 
            arestas += ma[i][j];
    return arestas/2;
}
















