/* Accept number of rows and columns from user and display display below pattern
IP = iRows = 4 | iCol = 4
OP = A   B   C   D
     A   B   C   D
     A   B   C   D
     A   B   C   D   */

#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    char ch = 'A' ;
    for(i = 'A'; i <= 'D'; i++)
    {
        for(j = 'A'; j <= 'D ' ; j++ )
        {
                printf("%c\t",j);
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
