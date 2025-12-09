#include <stdio.h>
int main() {
    int a[2][2]={{5,8},{6,9}}, even=0, odd=0;

    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            (a[i][j] % 2 == 0) ? even++ : odd++;

    printf("Even = %d\nOdd = %d", even, odd);
}
