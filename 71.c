#include <stdio.h>

void hello() {
    printf("Hello, Pointer to Function!");
}

int main() {
    void (*ptr)() = hello;
    ptr(); // function call using pointer
    return 0;
}
