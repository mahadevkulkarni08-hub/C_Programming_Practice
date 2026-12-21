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
    Display(5);

    printf("end of main\n");
    return 0;
}