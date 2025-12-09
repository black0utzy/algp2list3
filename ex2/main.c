#include <stdio.h>

int main(){
    int a = 10, b = 20;

    int *pa = &a;
    int *pb = &b;
    int *maior;

    if(pa > pb){
        printf("\nendereco de a %p", pa);
        printf("\nendereco de b %p", pb);
        maior = pa;
    }else {
        maior = pb;
    }

    printf("\nMaior endereco:%p", maior);
}