/* Accept Division from user and display timing. There are 4 divisions i.e A    B   C   D
exam of A = 7AM
exam of B = 8:30 AM
exam of C = 9:20 AM
exam of D + 10:30AM         */

#include<stdio.h>
void Display(char ch)
{
    if(ch == 65)
    {
        printf("Timing is 7:00 AM\n");
    }
    else if(ch == 66)
    {
        printf("Timing is 8:30 AM\n");
    }
    else if(ch == 67)
    {
        printf("Timing is 9:20 AM\n");
    }
    else if(ch == 68)
    {
        printf("Timing is 10:30 AM\n");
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
