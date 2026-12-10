#include<stdio.h>
#include<stdbool.h>
int main(){
    int n1=10,n2=20,i,j,k;
    for(i=n1;i<=n2;i++){
        bool flag =1;
        for(j=2;j<i;j++){
            if(i%j==0){
                flag=0;
                break;
            }
        }
        if(flag){
            printf("%d\n",i);
        }
    }
}