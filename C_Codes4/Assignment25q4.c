/* Accept string from user and check whether it contains vowel or not */
#include<stdio.h>
#include<stdbool.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL ChkVowel(char *str)
{
    while(*str != '\0')
    {
    if((*str == 'A') ||(*str == 'E') || (*str == 'I') || (*str == 'O') || (*str == 'U'))
    {
        break;
    }
    else if((*str == 'a') || (*str == 'e') || (*str == 'i') || (*str == 'o') || (*str == 'u'))
    {
        break;
    }
     str++;
    }
    if(*str != '\0')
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
    char Arr[20];
    BOOL bRet = 0;

    printf("Enter string\n");
    scanf("%[^'\n']s",Arr);

    bRet = ChkVowel(Arr);

    if(bRet == TRUE)
    {
        printf("Contains vowel\n");
    }
    else
    {
        printf("Does not contains vowel\n");
    }

    return 0;
}
