#include <stdio.h>

void calculo_media(float n1, float n2, float *media, float *media_ponderada){
    if (n1 < 0 && n2 <~0){
        printf("Nota invalida");
    }

    *media = (n1+n2)/2;
    *media_ponderada = (n1+n2*2)/3;
}

int main(){
    float media_ponderada ,media, n1, n2;
    printf("Digite a primeira nota: ");
    scanf("%f",&n1);

    printf("\nDigite a segunda nota: ");
    scanf("%f",&n2);

    calculo_media(n1, n2, &media, &media_ponderada);

    printf("A media e: %f", media);
    printf("A media e: %f", media_ponderada);
}