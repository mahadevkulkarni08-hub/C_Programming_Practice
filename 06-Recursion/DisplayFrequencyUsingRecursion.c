#include<stdio.h>


void Display(int iNo)
{
    static int iCnt = 1;

    if( iCnt <= iNo )
    {
        printf("*\n");
        iCnt++;
        Display(iNo);
    }  
}

int main()
{
    int ivalue = 0;
    int iRet = 0;
    int a = 0;

    printf("Enter the freqeuncy:");
    scanf("%d",&ivalue);

    Display(ivalue);
    printf("end of main\n");

    return 0;
}