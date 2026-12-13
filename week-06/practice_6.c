/*
    Write a program (WAP) for the described scenario:
     
    Player-1 picks a number X and Player-2 has to guess that number
    within N tries. For each wrong guess by Player-2, the program prints
    “Wrong, N-1 Choice(s) Left!” If Player-2 at any time successfully
    guesses the number, the program prints “Right, Player-2 wins!” and
    terminates right away. Otherwise after the completion of N wrong
    tries, the program prints “Player-1 wins!” and halts.

*/

#include <stdio.h>

int main ()
{
    int x, y, n;

    printf("Number chosen by Player-1: ");
    scanf("%d", &x);

    printf("Number of choices: ");
    scanf("%d", &n);

    printf("\nGuess the number: ");
    scanf("%d", &y);

    if(x == y)
    {
        printf("\nPlayer-2 Wins!\n");
    }
    else
    {
        for(int i = n; i > 1; )
        {
            --i;

            if(x != y)
            {
                printf("\nWrong, %d Choice(s) Left!\n", i);
                printf("\nGuess Again: ");
                scanf("%d", &y);
            }
        }
        if(x == y)
        {
            printf("\nPlayer-2 Wins!\n");
        }
        else
        {
            printf("\nPlayer-1 Wins!\n");
        }
    }

    return 0;
}
