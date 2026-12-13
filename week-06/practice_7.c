/*
    WAP that will run and show keyboard inputs until the user types an
    ’A’ at the keyboard.
*/

#include <stdio.h>

int main ()
{
    char n;

    printf("Input: ");
    scanf("%c", &n);

    while(n != 'A')
    {
        printf("\n%c\n", n);
        break;
    }

    return 0;
}
