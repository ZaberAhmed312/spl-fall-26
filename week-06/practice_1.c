// WAP that will print the series -> 1, 2, 3, 4,... upto Nth term

#include <stdio.h>

int main ()
{
    int n;

    printf("N: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        printf("%d, ", i);
    }

    return 0;
}
