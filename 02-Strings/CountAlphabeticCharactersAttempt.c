#include<stdio.h>
#include<stdlib.h>

int CountCaptial(char *str)
{
    int iCount = 0;
    
    while(*str != 0)
    { 
        if(((*str >= 'A') &&( *str <= 'Z')) || (*str >= 'a') &&( *str <= 'z'))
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

    iRet = CountCaptial(arr);

    printf("frequancy of small letter : %d\n",iRet);
    
    return EXIT_SUCCESS;
}