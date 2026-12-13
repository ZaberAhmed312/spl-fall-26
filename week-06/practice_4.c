// WAP that will take N numbers of inputs and calculate their average

#include <stdio.h>

int main ()
{
    int n;
    double in, sum = 0, avg;

    printf("Number of Inputs: ");
    scanf("%d", &n);

    printf("Inputs: ");

    for(int i = 1; i <= n; i++)
    {
        scanf("%lf", &in);
        sum += in;
    }

    avg = sum / n;

    printf("The average is: %.3lf", avg);

    return 0;
}
