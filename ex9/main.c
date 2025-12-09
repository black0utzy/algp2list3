#include <stdio.h>

int main(){
    float matriz[3][3];

    for(int i = 0; i < 3 ; i++){
        for(int j = 0; j < 3 ; j++){
            printf("endereco de memoria de cada elemento da matriz[%d][%d] %p\n", i, j, &matriz[i][j] );
        }
    }
}