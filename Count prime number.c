#include<stdio.h>
int main(){
    int n,count=0,f=1;
    scanf("%d",&n);
    for(int i=2;i<n;i++){
        f=1;
        for(int j=2;j<i;j++){
            if(i%j==0){
                f=0;
                break;
            }
        }
        if(f==1){
            count++;
        }
    }
    printf("%d",count);
}

