/* Accept a character from user and check whether it is digit or not (0 - 9) */

#include<stdio.h>
#include<stdbool.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL ChkDigit(char ch)
{
    if((ch >= '0') && (ch < '10'))
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter Character\n");
    scanf("%c",&cValue);

    bRet = ChkDigit(cValue);

    if(bRet == TRUE)
    {
        printf("Its DIGIT\n");
    }
    else
    {
        printf("Its not DIGIT\n");
    }

    return 0;
}

