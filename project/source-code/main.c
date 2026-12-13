#include <stdio.h>

void ThisIsTheMenu ();

int main ()
{
    ThisIsTheMenu ();

    return 0;
}

void ThisIsTheMenu ()
{

    printf("========================================================\n\n");
    printf("\t\t\tPantryPal\n\n");
    printf("========================================================\n\n");

    printf("\n1. Grocery Inventory Management\n");
    printf("2. Expiry Date Monitoring\n");
    printf("3. 'Use First' Recommendations\n");
    printf("4. Shopping List Management\n");
    printf("5. Consumption and waste tracking\n");
    printf("6. Save Data\n");
    printf("0. Exit\n");

}