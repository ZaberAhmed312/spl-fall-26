// WAP that reverses the digits of an input integer

#include <stdio.h>

int main ()
{
    int n, rev, store = 0, digit;

    printf("n: ");
    scanf("%d", &n);

    while(n > 0)
    {
        digit = n % 10;
        store += digit;
        rev = store;
        store *= 10;
        n /= 10;
    }

    printf("Reverse: %d", rev);

    return 0;
}
