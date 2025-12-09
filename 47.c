#include <stdio.h>
int main() {
    int u; scanf("%d",&u);
    if(u<=100) printf("Bill = %d", u*5);
    else if(u<=200) printf("Bill = %d", u*7);
    else printf("Bill = %d", u*10);
    return 0;
}
