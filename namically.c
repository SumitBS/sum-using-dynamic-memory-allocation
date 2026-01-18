#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *arr, n, sum=0;
    printf("enter the size : ");
    scanf("%d",&n);
    arr=(int*)malloc(n*sizeof(int));
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    printf("sum = %d",sum);
    free(arr);
    return 0;
}