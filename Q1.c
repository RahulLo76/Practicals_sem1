#include <stdio.h>

int main(){
    float celsius;
    printf("Enter the temperature of Celsius:");
    scanf("%f",&celsius);
    float fahrenheit = (celsius * 9/5) + 32;
    printf("Temperature in Fahrenheit: %.2f F\n", fahrenheit);
    return 0;
}
