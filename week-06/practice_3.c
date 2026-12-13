// WAP that will print the series -> 1, 0, 1, 0, 1,... upto Nth term

#include <stdio.h>

int main ()
{
    int n;

    printf("n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i ++)
    {
        printf("%d, ", i % 2);
    }

    return 0;
}
