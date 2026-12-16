#include <stdio.h>
int main()
{
    int arr[]={1,2,3,4,5,1,2,3};
    int len=sizeof(arr)/sizeof(arr[0]);
    for (int i=0;i<len;i++){
        int flag=0;
        for(int j=i+1;j<len;j++){
            if(arr[i]==arr[j]){
                flag=1;
                break;
            }
        }
        if(flag==1){
            printf("%d ",arr[i]);
        }
    }
    
    
    
    
    
    return 0;
}