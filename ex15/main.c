#include <stdio.h>
#include <math.h>

int raizes(float A, float B, float C, float *X1, float *X2){
    if (A == 0){
        printf("Nao e do segundo grau");
    }

    float delta = B*B - 4*A*C;

    if (delta < 0){
        return -1;
    } else if( delta == 0 ){
        *X1 = -B / (2*A);
        *X2 = *X1;
        return 1;
    } else {
        *X1 = (-B + sqrt(delta)) / (2*A);
        *X2 = (-B - sqrt(delta)) / (2*A);
        return 2;
    }
}

int main(){
    float A,B,C,X1,X2;

    printf("Digite o A, B e o C: ");
    scanf("%f %f %f", &A, &B, &C);

    int quantidades = raizes(A, B, C, &X1, &X2);

    if (quantidades == -1){
        printf("\nA nao pode ser zero\n");
    }
    else if (quantidades == 0){
        printf("\nnao existem raizes reais\n");
    }
    else if (quantidades == 1){
        printf("\nexiste uma raiz real: X = %f\n", X1);
    }
    else {
        printf("\nexistem duas raizes reais:\n");
        printf("X1 = %f\n", X1);
        printf("X2 = %f\n", X2);
    }
}


