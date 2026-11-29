// Finding reverse of a number using while loop

int main ()
{
    int n, temp, rev = 0;

    printf("n: ");
    scanf("%d", &n);

    temp = n;

    int i = 1;

    while(i <= temp)
    {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }

    printf("\nReverse is: %d\n", rev);

    return 0;
}