#include<stdio.h>
#include<stdlib.h>

void Display(int arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("%d\n",arr[iCnt]);
    }
}
int main()
{
   int brr[7] = {11, 21, 51, 101, 111, 121, 151};

   Display(brr, 7);   //Display(100)

    return EXIT_SUCCESS;
}