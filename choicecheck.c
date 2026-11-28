#include <stdio.h>
#include <stdlib.h>
int main()
{
    int arr[]={2,1,4,5,3};
    int len=sizeof(arr)/sizeof(int);
    for(int i=0;i<len;i++)
    {
        for(int j=i+1;j<len;j++)
        {
            int t1=arr[i];
            int t2=arr[j];
            if(arr[i]>arr[j])
            {
                arr[i]=t2;
                arr[j]=t1;
            }
        }
    }
    for(int i=0;i<len;i++)
    {
        printf("%d\n",arr[i]);
    }
    return 0;
}