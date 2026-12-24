#include <stdio.h>
int main() {
    int n,flag=0;
    scanf("%d",&n);
    if(n>0&&(n&(n-1))==0)
    flag=1;
    if(flag){
        printf("true");
    }
    else{
        printf("false");
    }
   
    return 0;
}