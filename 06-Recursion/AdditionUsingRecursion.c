#include<stdio.h>

int Addition(int iNo)
{
    static int iCnt = 1;
    static int iSum = 0;

    if( iCnt <= iNo )
    {
        iSum = iSum+iCnt;
        iCnt++;
        
        Addition(iNo);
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