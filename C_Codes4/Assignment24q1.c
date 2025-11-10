/* Write a program to display ASCII table which contain Decimal , Hexadecimal , Octal and Character
*/
#include<stdio.h>

void Display(char ch)
{
    int i = 0;
    printf("Decimal\t");
    printf("Character\t");
    printf("Hexadecimal\t");
    printf("Octal\n");

    for(i = 1; i <= 255; i++)
    {
        printf("%d\t%c\t%x\t%o\t",i,i,i,i);
        printf("\n");
    }
}

int main()
{
    char cValue = '\0';

    Display(cValue);

    return 0;
}
