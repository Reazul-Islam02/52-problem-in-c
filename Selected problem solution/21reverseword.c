/******************************************************
 *    Author:  Reazul_Islam                           *
 *          --ANM Reazul Islam                        *
 *          --CSE,DIU                                 *
 *          --ID: 222156164                           *
 *            PB: Reverse Word [21]                   *
 ******************************************************/

#include<stdio.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d",&t);
    getchar();
    while(t--)
    {
        char str[1001];
        gets(str);
        printf("%s\n",strrev(str));
    }

    return 0;
}