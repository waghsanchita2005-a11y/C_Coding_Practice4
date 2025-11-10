/* Accept number of rows and columns from user and display below pattern
IP = iRow = 4 || iCol = 4
OP = 1   2   3   4
     2   3   4   5
     3   4   5   6
     4   5   6   7   */

#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol ;j++)
        {
            printf("%d%d\t",i,j);
            j=j++;
        }
        printf("%d\t",i);
        printf("\n");
        i=i++;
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
