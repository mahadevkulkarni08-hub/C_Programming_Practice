#include<stdio.h>
#include<stdlib.h>

int main()
{
    unsigned  No = 14;
    unsigned ans = 0;

    ans = ~No;

    printf("%u\n",ans);  //4294967281

    return EXIT_SUCCESS;
}