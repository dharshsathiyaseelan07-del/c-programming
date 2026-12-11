#include<stdio.h>
#include<stdbool.h>
bool isprime(int n,int i){
    if(i==n){
        return 1;
    }
    if(n%i==0){
        return 0;
    }
    i++;
    isprime(n,i);
}    

    int main(){
        int n=8,i=2;
        isprime(n,i);
        printf("%d",isprime(n,i));
        
    }
