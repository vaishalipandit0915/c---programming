#include <stdio.h>

int main() {
    int t;
    scanf("%d",&t);

    if(t>40) printf("Hot");
    else if(t>30) printf("Warm");
    else if(t>20) printf("Cool");
    else printf("Cold");

    return 0;
}
