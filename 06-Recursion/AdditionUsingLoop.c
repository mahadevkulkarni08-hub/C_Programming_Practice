#include<stdio.h>

int Addition(int iNo)
{
    int iCnt = 0;
    int iSum = 0;
    iCnt = 1;

    while( iCnt <= iNo )
    {
        iSum = iSum+iCnt;
        iCnt++;
    }  
    return iSum;
}

int main()
{
    int ivalue = 0;
    int iRet = 0;

    printf("Enter the value:\n");
    scanf("%d",&ivalue);


    iRet = Addition(ivalue);
    printf("Addtion is :%d\n", iRet);

    printf("end of main\n");
    return 0;
}