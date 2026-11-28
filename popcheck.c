#include <stdio.h>
#include <stdlib.h>
int main()
{
    int arr[]={1,3,6,4,5,7,2};
    int len=sizeof(arr)/sizeof(int);   
    int max,min;
    for(int i=0;i<len-1;i++)
    {
        for(int j=1;j<len-i;j++)
        {
        int t1=arr[j];
        int t2=arr[j-1];
        if(arr[j-1]>arr[j])
          {
            arr[j]=t2;
            arr[j-1]=t1;
          }
        }
    }
    for(int i=0;i<len;i++)
    {
        printf("%d\n",arr[i]);
    }
    return 0;
}
