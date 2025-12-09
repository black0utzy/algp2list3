#include <stdio.h>


int main(){
    int real = 15, *ptreal, novoreal;
    char letra = 's', *pchar, novochar;


    ptreal = &real;
    pchar = &letra;

    printf("\nAntes da mudamca: %d\n",*ptreal);
    printf("\nAntes da mudamca: %c\n",*pchar);

    printf("\nNovo valor do real:\n");
    scanf("%d",&novoreal);

    printf("\nNovo valor do char:\n");
    scanf(" %c",&novochar);

    ptreal = &novoreal;
    pchar = &novochar;

    printf("\nDepois da mudanca: %d\n",*ptreal);
    printf("\nDepois da mudanca: %c\n",*pchar);
}

