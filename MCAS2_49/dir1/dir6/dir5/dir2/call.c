#include <stdio.h>
#include <conio.h>   // remove this if you're on Linux and use getchar()

int main()
{
    int n1, n2;
    int add, sub, prod, quot, remain;

    printf("Enter two numbers: ");
    scanf("%d %d", &n1, &n2);

    add = n1 + n2;
    sub = n1 - n2;
    prod = n1 * n2;

    if (n2 != 0)
    {
        quot = n1 / n2;
        remain = n1 % n2;

        printf("\nADDITION OF THE NUMBERS: %d", add);
        printf("\nSUBSTRACTION OF THE NUMBERS: %d", sub);
        printf("\nPRODUCTION OF THE NUMBERS: %d", prod);
        printf("\nQUOTIENT OF THE NUMBERS: %d", quot);
        printf("\nREMAINDER OF THE NUMBERS: %d", remain);

    getch(); 
    return 0;
}
