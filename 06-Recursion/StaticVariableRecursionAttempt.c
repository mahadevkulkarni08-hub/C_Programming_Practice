#include<stdio.h>

//iteration using for loop
void Display()
{
    static int iCnt = 0;

    iCnt = 1;
    if( iCnt <= 4 )
    {
        printf("*\n");
        iCnt++;
    }  
}

int main()
{
    Display();
    printf("End of main\n");
    return 0;
}