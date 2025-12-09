#include <stdio.h>

void frac(float num, int *inteiro, float *frac){
    *inteiro = (int) num;
    *frac = num - *inteiro;
}

int main(){
    float num;
    float fracinario;
    int inteiro;

    printf("Digite um numero: ");
    scanf("%f",&num);

    frac(num, &inteiro, &fracinario);

       
    printf("\nParte inteira: %d", inteiro);
    printf("\nParte fracionaria: %.4f\n", fracinario);


}