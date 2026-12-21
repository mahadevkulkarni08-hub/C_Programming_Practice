#include<stdio.h>

void Display(int iNo)
{
    int iCnt = 0;

    iCnt = 1;

    while( iCnt <= iNo )
    {
        printf("*\n");
        iCnt++;
    }  
}

int main()
{
    int ivalue = 0;
    int iRet = 0;

    printf("Enter the freqeuncy:");
    scanf("%d",&ivalue);


    Display(ivalue);

    printf("end of main\n");
    return 0;
}