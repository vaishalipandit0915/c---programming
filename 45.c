#include <stdio.h>

float toFahrenheit(float c) {
    return (c * 9/5) + 32;
}

int main() {
    float c = 25;
    printf("Fahrenheit = %.2f", toFahrenheit(c));
    return 0;
}
