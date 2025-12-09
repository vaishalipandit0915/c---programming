#include <stdio.h>
int main() {
    int a[2][2]={{9,8},{7,6}}, b[2][2]={{1,2},{3,4}}, c[2][2];

    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            c[i][j] = a[i][j] - b[i][j];

    printf("Subtraction:\n");
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }
}
