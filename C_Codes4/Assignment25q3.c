/* Accept string from user and return difference between small and capital characters */
#include<stdio.h>

int Difference(char *str)
{
    int iCnt1 = 0, iCnt2 = 0, iDiff = 0;

    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            iCnt1++;
        }
        else if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt2++;
        }
        str++;
    }
    iDiff = iCnt2 - iCnt1;

    return iDiff;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string\n");
    scanf("%[^'\n']s",Arr);

    iRet = Difference(Arr);

    printf("Difference : %d\n",iRet);

    return 0;
}
