#include<stdio.h>
#include<stdlib.h>

float Avarage(int arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + arr[iCnt];
        
    }
    return ((float)iSum / (float)iLength) ;
}

int Summetion(int arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + arr[iCnt];
        
    }
    return iSum;
}

int main()
{
   int *ptr = NULL;
   int iSize = 0, iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;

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

   iRet = Summetion(ptr, iSize);
    printf("addition of all elements  is :%d\n",iRet);

   fRet = Avarage(ptr, iSize);
   printf("Avrage is : %f\n",fRet);
  

   //Step 3 : free the memory
   free(ptr);

    return EXIT_SUCCESS;
}