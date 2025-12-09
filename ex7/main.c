#include <stdio.h>

void soma(int *a, int b){
    *a = *a + b;
}

int main(){
    int a, b;

    printf("Digite o valor de a: ");
    scanf("%d", &a);

    printf("Digite o valor de b: ");
    scanf("%d", &b);

    soma(&a,b);

    printf("\nsoma em a = %d", a);
    printf("\nsoma em b = %d", b);
}