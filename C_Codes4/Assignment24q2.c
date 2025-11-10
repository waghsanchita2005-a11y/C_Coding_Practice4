/*  Accept a number from user, if its capital display it in small case and if its small
display it in capital case
IP = A
OP = a    */

#include<stdio.h>

void Display(char ch)
{
    int i = 0;
        for(i=97; i<=122; i++)
        {
            if  (i == ch)
           {
               printf("%C",ch);
           }
        }
}

int main()
{
    char cValue = '\0';

    printf("Enter Division\n");
    scanf("%C",&cValue);

    Display(cValue);

    return 0;
}

