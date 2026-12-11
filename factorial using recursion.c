#include<stdio.h>
#include<stdbool.h>
int factorial(int n,int i,int res){
    if(i==n+1){
        return res;
    }
    else{
        res=res*i;
        i++;
        factorial(n,i,res);
        
    }
}
    int main(){
        int n=5,i=1,res=1;
        printf("%d",factorial(n,i,res));
        
    }
