#include<stdio.h>

long int Factorial(int iNo)
{
    static int iCnt = 1;
    static long int iFact = 1;


    if( iCnt <= iNo )
    {
        iFact = iFact*iCnt;
        iCnt++;
        Factorial(iNo);
    }  
    return iFact;
}

int main()
{
    int ivalue = 0;
    long int iRet = 0;

    printf("Enter the value:\n");
    scanf("%d",&ivalue);


    iRet = Factorial(ivalue);
    printf("Factorial is :%ld\n", iRet);

    printf("end of main\n");
    return 0;
}