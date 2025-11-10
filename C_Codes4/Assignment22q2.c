/* Accept number of rows and columns from user and display below pattern
IP = iRow = 4 || iCol = 4
OP = *  *   *   *
     *  *   *   #
     *  *   #   #
     *  #   #   #       */

#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 2; j <= iCol ;j++)
        {
            if((i >= j) || (j == iCol))
            {
                printf("#\t");
            }
            else if(i < j)    3
            {
                printf("#\t");
            }
            else
            {
                printf("*\t");
            }
        }
        printf("\n");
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
