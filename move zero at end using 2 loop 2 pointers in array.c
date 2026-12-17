
#include<stdio.h>
int main(){
    int arr[]={1,2,0,3,0,4,0,5};
    int len=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        if(arr[i]==0){
            for(int j=i;j<len-1;j++){
        int temp=arr[j];
        arr[j]=arr[j+1];
        arr[j+1]=temp;
    }
    }
    }
    for(int i=0;i<len;i++){
        printf("%d ",arr[i]);
    }
}
