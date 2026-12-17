#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    int i,j=n-1,temp;
    for(i=0;i<j;i++){
        if(arr[i]%2==0){
            while(arr[j]%2!=0)
            j--;
            if(i<j){
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
    }
    }
     }

    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
