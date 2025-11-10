/* Accept number of rows and columns from user and display below pattern
IP = iRow = 4 || iCol = 4
OP = 2  4   6   8   10
     1  3   5   7   9
     2  4   6   8   10
     1  3   5   7   9    */

#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    int iNo = 1;

    for(i = 1; i <= iRow; i++)
    {
         if(iNo > 9)
            {
                iNo = 1;
            }
            if((iNo % 2) == 0)
            {
                printf("%d\t",iNo);
            }
            else
            {
                printf("%d\t",iNo/2);
            }
        for(j = 1; j <= iCol ;j++, iNo++)
        {
           printf("\n");
        }

    }
}
int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows\n");
    scanf("%d",&iValue1);

    printf("Enter number of Columns\n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);

    return 0;
}
