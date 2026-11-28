#include <stdio.h>
#include <stdlib.h>
int main()
{
    int arr[]={78,91,1391,2778,7891,9169,9178,10086};
    int len =sizeof(arr)/sizeof(int);
    int num=9169;
    int min=0;
    int max=len-1;
    int mid=(max+min)/2;
    while(min<=max)
    {
        min=(max+min)/2;
        if(arr[mid]==num)
        {
            printf("%d\n",mid);
            break;
        }
        else if(arr[mid]<num)
        {
            min=mid+1;
            printf("1\n");
        }
        else if(arr[mid]>num)
        {
            max=mid-1;
            printf("2\n");
        }
        else
        {
            printf("your num is not in the arry");
        }
    }
    return 0;
}