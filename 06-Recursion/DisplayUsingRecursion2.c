#include<stdio.h>

void Display()
{
    static int iCnt = 1;
    if( iCnt <= 4)
    {
        printf("*\n");
        iCnt++;
        Display();
    }  
}

int main()
{
    Display();
    printf("end of main\n");
    return 0;
}