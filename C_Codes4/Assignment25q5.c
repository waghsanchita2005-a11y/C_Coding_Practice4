/* Accept string from user and display it in reverse order */

#include<stdio.h>
void strrevX(char *str)
{
    char *start = str;
    char *end = str;
    char temp = '\0';

    while(*end != '\0')
        {
            end++;
        }
        end--;

        while(start < end)
        {
            temp = *start;
            *start = *end;
            *end = temp;

            start++;
            end--;
        }
}

int main()
{
    char Arr[20];

    printf("Enter string\n");
    scanf("%[^'\n']s",Arr);

    strrevX(Arr);

    printf("%s\n",Arr);

    return 0;
}
