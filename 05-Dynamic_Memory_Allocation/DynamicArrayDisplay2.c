#include<stdio.h>
#include<stdlib.h>

void Display(int arr[], int iLength)
{
    int iCnt = 0;

    printf("Elemetns of the array are:");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("%d\n",arr[iCnt]);
    }
}

int main()
{
   int *ptr = NULL;
   int iSize = 0, iCnt = 0;

   printf("Enter Number of elements you want : \n");
   scanf("%d",&iSize);

   //step 1 : Allocate memory
   ptr = (int *)malloc(sizeof(int)*iSize);

   //Step 2 : Use the memory
   printf("Enter the elements :");
   for(iCnt = 0; iCnt < iSize; iCnt++)
   {
    scanf("%d",&ptr[iCnt]);
   }

   Display(ptr, iSize);

   //Step 3 : free the memory
   free(ptr);

    return EXIT_SUCCESS;
}