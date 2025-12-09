#include <stdio.h>
int main() {
    int x = 5;
    int *ptr = &x;

    *ptr = 20; // value change using pointer
    
    printf("Updated value: %d", x);
    return 0;
}
