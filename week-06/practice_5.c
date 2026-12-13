/*
WAP that takes two numbers X and Y as inputs. Then it prints the
square of X and increase (if X<Y) or decrease (if X>Y) X by 1 until X
reaches Y. When X is equal to Y, the program prints -> “Reached!”
*/

#include <stdio.h>

int main ()
{
    int x, y, result;

    printf("X: , Y: ");
    scanf("%d %d", &x, &y);

    if(x > y)
    {
        while(x != y)
        {
            result = x * x;
            x--;
            printf("%d, ", result);
        }
        printf("\nReached!\n");
    }
    else if(x < y)
    {
        while(x != y)
        {
            result = x * x;
            x++;
            printf("%d, ", result);
        }
        printf("\nReached!\n");
    }
    else
    {
        printf("\nReached!\n");
    }

    return 0;
}
