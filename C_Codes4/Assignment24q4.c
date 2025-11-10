/* Accept Character from user and check whether it is special symbol or not
(!,@,#,$,%,^,&,*)  */

#include<stdio.h>
#include<stdbool.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL ChkSpecial(char ch)
{
    if((ch >= 33) && (ch <= 42))
    {
        return TRUE;
    }
    else if((ch == 94) || (ch == 64))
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

    bRet = ChkSpecial(cValue);

    if(bRet == TRUE)
    {
        printf("special character\n");
    }
    else
    {
        printf("Not special character\n");
    }

    return 0;
}
