#include<stdio.h>

int Addition(int iNo)
{
    int iCnt = 0;
    int iFact = 1;
    iCnt =0;

    while( iCnt <= iNo )
    {
        iFact = iFact*iCnt;
        iCnt++;
    }  
    return iFact;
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