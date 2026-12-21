#include<stdio.h>
#include<stdlib.h>

int CountVowels(char *str)
{
    int iCount = 0;
    
    while(*str != 0)
    { 
        if((*str == 'A') ||  (*str == 'E')|| (*str == 'U')|| (*str == 'O') ||(*str == 'I'))
        {
            iCount++;
        }
        str++; 
    }
    return iCount;
}

int main()
{
    char arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    iRet = CountVowels(arr);

    printf(" frequancy of vowels is : %d\n",iRet);
    
    return EXIT_SUCCESS;
}