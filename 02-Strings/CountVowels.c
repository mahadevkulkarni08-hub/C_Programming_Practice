#include<stdio.h>
#include<stdlib.h>

int CountVowels(char *str)
{
    int iCount = 0;
    
    while(*str != 0)
    { 
        if((*str == 'A') ||  (*str == 'E')|| (*str == 'U')|| (*str == 'O') ||(*str == 'I') ||
        (*str == 'a') ||  (*str == 'e')|| (*str == 'i')|| (*str == 'o') ||(*str == 'u'))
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