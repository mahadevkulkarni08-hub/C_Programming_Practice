#include<stdio.h>

void Display()
{
    int iCnt = 0;

    iCnt = 1;
    if( iCnt <= 3 )
    {
        printf("Jay Ganesh\n");
        iCnt++;

        Display();
    }  
}

int main()
{
    Display();
    return 0;
}