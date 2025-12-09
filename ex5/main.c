#include <stdio.h>

void ordenador(int *x, int *y){
    if(*x < *y){
        int troca = *x;
        *x = *y;
        *y = troca;
    }
}

int main(){
    int x, y;

    printf("Digite o valor de x: ");
    scanf("%d", &x);

    printf("Digite o valor de y: ");
    scanf("%d", &y);

    ordenador(&x, &y);

    printf("\nMaior valor da primeira variavel = %d", x);
    printf("\nMaior valor da segunda variavel = %d\n", y);
}