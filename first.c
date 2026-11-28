#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int seek_(int arr1[],int goal,int place);
int main()
{
    int num=22;
    int arr1[]={1,2,3,4,5};     
    int len=sizeof(arr1)/sizeof(int);  
    int place =seek_(arr1,len,num);
    printf("%d\n",place);
    return 0;
}
int seek_(int arr1[],int len,int num)
{
    for(int i=0;i<len;i++)
    {
        if(arr1[i]==num)
        {
            return i;
        }
    }
    return -1;
}