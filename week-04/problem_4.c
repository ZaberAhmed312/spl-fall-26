// Finding out whether a number is a palindrome or not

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

    if(rev == n)
    {
        printf("\nGiven number is a palindrome\n");
    }
    else
    {
        printf("\nGiven number is not a palindrome\n");
    }

    return 0;
}