// Finding the power of a number

int main ()
{
    int n, pow, result = 1;

    printf("n: ");
    scanf("%d", &n);

    printf("pow: ");
    scanf("%d", &pow);

    for(int i = 1; i <= pow; i++)
    {
        result *= n;
    }

    printf("\nThe result is: %d\n", result);

    return 0;
}