#include<stdio.h>
#include<stdlib.h>

void Display(int arr[], int iLength)
{

}
int main()
{
   int *ptr = NULL;
   int iSize = 0;

   printf("Enter Number of elements you want : \n");
   scanf("%d",&iSize);

   ptr = (int *)malloc(sizeof(int)*iSize);

    return EXIT_SUCCESS;
}