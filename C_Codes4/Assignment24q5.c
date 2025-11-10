/* Accept character from user and display its ASCII value in Decimal
octal and hexadecimal format */

#include<stdio.h>
void Display(char ch)
{
    int i = 0;

    for(i = 1; i <= 127; i++)
        {
           if(ch == i)
           {
               printf("Decimal : %d\n",i);
               printf("Octal : %o\n",i);
               printf("HexaDecimal : %x\n",i);
           }
        }

}

int main()
{
    char cValue = '\0';

    printf("Enter Division\n");
    scanf("%c",&cValue);

    Display(cValue);



    return 0;
}
