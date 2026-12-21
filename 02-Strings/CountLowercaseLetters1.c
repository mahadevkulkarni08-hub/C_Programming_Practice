#include<stdio.h>
#include<stdlib.h>

int CountSmallX(char *str)
{
    int iCount = 0;
    
    while(*str != 0)
    { 
        if(*str >= 97 && *str <= 122)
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

    iRet = CountSmallX(arr);

    printf("frequancy of small letter : %d\n",iRet);
    
    return EXIT_SUCCESS;
}