#include<stdio.h>
#include<stdlib.h>

int CountX(char *str)
{
    int iCount = 0;
    

    while(*str != 0)
    { 
        if((*str == 'A') || (*str == 'a'))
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

    iRet = CountX(arr);

    printf(" frequancy of a is : %d\n",iRet);


    return EXIT_SUCCESS;
}