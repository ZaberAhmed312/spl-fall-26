// Finding the series: 1, 0, 1, 0, 1, 0 up to nth term

#include <stdio.h>

int main ()
{
    int n;

    printf("n: ");
    scanf("%d", &n);

    for(int i = 1; i <=n; i++)
    {
        printf("%d ", i % 2);
    }

    return 0;
}