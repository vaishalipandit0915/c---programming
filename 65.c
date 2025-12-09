#include <stdio.h>
int main() {
    int a[2][2]={{10,5},{7,15}}, max = a[0][0];

    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            if(a[i][j] > max)
                max = a[i][j];

    printf("Largest = %d", max);
}
