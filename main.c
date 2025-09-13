#include <stdio.h>

int main(){
    float CLC, K, F, R;
    printf("Input Celcius Number = ");
    scanf("%f", &CLC);
    K = CLC + 273;
    F = CLC*9/5+32;
    R = CLC*4/5;
    printf("%f Derajat Celcius = \n%f Kelvin, \n%f Derajat Fahrenheit, \n%f Derajat Reamur", CLC, K, F, R);
    return 0;
}
