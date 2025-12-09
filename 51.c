#include <stdio.h>
int main() {
    int income; scanf("%d",&income);
    if(income<=250000) printf("No Tax");
    else if(income<=500000) printf("Tax 5%%");
    else printf("Tax 10%%");
    return 0;
}
