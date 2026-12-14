#include <stdio.h>
#include<stdbool.h>
int main()
{
    int arr[]={7,3,1,5,8};
    int c=0,find=5;
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++){
        if(arr[i]==find){
             c=1;
            break;
        }
    }
    if(c==1){
        printf("yes");
    }
    else{
        printf("no");
    }
    
    
        
    
    
    return 0;
}