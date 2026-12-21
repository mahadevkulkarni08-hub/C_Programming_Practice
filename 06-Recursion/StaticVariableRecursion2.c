#include<stdio.h>

void Display()
{
    static int iCnt = 1;

    if( iCnt <= 3 )
    {
        printf("Jay Ganesh\n");
        iCnt++;

        Display();/**/
    }  
}

int main()
{
    Display();
    
    return 0;

    printf("end of main\n");
}