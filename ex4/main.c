#include <stdio.h>

void troca(int *x, int *y){
    int troca = *x;
    *x = *y;
    *y = troca;
}

int main(){
    int a, b;

    printf("Digite o valor de a: ");
    scanf("%d", &a);

    printf("Digite o valor de b: ");
    scanf("%d", &b);

    troca(&a, &b);

    printf("\nvalor de a = %d", a);
    printf("\nvalor de b = %d\n", b);
}