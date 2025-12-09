#include <stdio.h>

int main(){
    int a = 0, b = 0 ;

    int *pa = &a;
    int *pb = &b;
    int *maior;

    printf("\nDigite o valor de a \n");
    scanf("%d",&a);
    printf("\nDigite o valor de b \n");
    scanf("%d",&b);

    if(pa > pb){
        printf("\nendereco de a %p", pa);
        printf("\nendereco de b %p", pb);
        maior = pa;
    }else {
        maior = pb;
    }

    printf("\nMaior endereco:%d", *maior);
}