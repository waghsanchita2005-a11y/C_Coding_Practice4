/* Accept Character from user. If its capital then display all the characters from from the input
character till Z. If its small then print all the the characters in reverse order till a. In other cases return directly
IP = Q
OP = Q  R   S   T   U   V   W   X   Y   Z
IP = m
OP = m  l   k   j   i   h   g   f   d   c   b   a
IP = 8
OP =            */

#include<stdio.h>

void Display(char ch)
{
    int i = 0;

    if((ch >= 65) && (ch <= 90))
    {
        for(i = ch; i <= 90; i++)
        {
            printf("%c\t",i);
        }
    }
    else if((ch >= 97) && (ch <= 122 ))
    {
        for(i = ch; i >= 97; i--)
        {
            printf("%c\t",i);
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

