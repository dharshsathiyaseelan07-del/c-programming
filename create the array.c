#include <stdio.h>
#include<stdbool.h>
int main()
{
    int n;
    printf("enetr size:");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements :");
    for(int i=0;i<n;i++){
         scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}