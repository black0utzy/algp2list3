#include <stdio.h>

int main(){

    int array[5];
    int *p = array;

    for(int i = 0; i<5;i++){
        printf("Digite o valor%d ",i + 1);
        scanf("%d", (p + i));
    }

    printf("O dobro:\n");

    for(int i = 0;i<5;i++){
        printf("%d\n", (*(p + i)) * 2);
    }
}