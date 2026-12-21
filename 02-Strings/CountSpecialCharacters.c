//$%&#*

#include<stdio.h>
#include<stdlib.h>

int CountSpecialX(char *str)
{
    int iCount = 0;
    
    while(*str != 0)
    { 
        if(*str == '$'|| *str == '#'|| *str == '%'|| *str == '*' ||*str == '&')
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

    iRet = CountSpecialX(arr);

    printf("Special sysmbol is : %d\n",iRet);
    
    return EXIT_SUCCESS;
}