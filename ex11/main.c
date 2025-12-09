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
        if(i % 2 != 0){
            printf("[%p] %d\n", (p+i),(*(p + i)) );
        }
    }
}