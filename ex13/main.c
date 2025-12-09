#include <stdio.h>
#define pi  3.14

void calc_esfera(float R, float *area, float *volume){
    *volume = (4.0/3.0) * pi * R * R * R;
    *area = 4 * pi * R * R;
} 


int main(){
    float R, area, volume;

    printf("Digite o Raio: ");
    scanf("%f", &R);

    calc_esfera(R, &area, &volume);

    printf("Area da superficie: %.4f\n", area);
    printf("Volume: %.4f\n", volume);
}
