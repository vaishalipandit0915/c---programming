#include <stdio.h>
int main()
{
      float x, y;       
    float weighted_score;
    printf("Enter marks of C:");
    scanf("%f", &x);
    printf("Enter marks of Generative AI: ");
    scanf("%f", &y);
    weighted_score = (x * 0.30) + (y * 0.70);
    printf("Weighted score = %.2f\n", weighted_score);
    return 0;
}

