#include<stdio.h>
#include<stdlib.h>

void CountFreq(char *str)
{
    int iCountSmall = 0;
    int iCountCapital = 0;
    int iCountDigit = 0;

    while(*str != '\0')
    {
        if((*str >= 'a' && *str <= 'z'))
        {
            iCountSmall++;
        }
        else if((*str >= 'A' && *str <= 'Z'))
        {
            iCountCapital++;
        }
        else ((*str >= '0' && *str <= '9'))   //Issue
        {
            iCountDigit++;
        }
        str++; 
    }

    printf("no.of capital : %d\n",iCountCapital);
        printf("no.of small : %d\n",iCountSmall);
        printf("no.of digit : %d\n",iCountDigit);
}

int main()
{
    char arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    CountFreq(arr);

    return EXIT_SUCCESS;
}