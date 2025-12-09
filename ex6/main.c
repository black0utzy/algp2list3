#include <stdio.h>

int dobro(int *a, int *b){
    *a = *a * 2;
    *b = *b * 2;
    return *a + *b;
}

int main(){
    int a, b;

    printf("Digite o valor de a: ");
    scanf("%d", &a);

    printf("Digite o valor de b: ");
    scanf("%d", &b);

    int soma = dobro(&a, &b);

    printf("\nsoma do dobro = %d", soma);
}