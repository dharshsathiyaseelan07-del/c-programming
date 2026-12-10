#include <stdio.h>
#include<math.h>
int main()
{
    int n=10,count=0,res=0,rem=0,temp;
    temp = n;
    while(n!=0){
        count++;
        n=n/10;
    }
       n=temp;
    while(n!=0){
        rem=n%10;
        rem=pow(rem,count);
        res=res+rem;
        n=n/10;
    }
    if(res==temp){
        printf("armstrong");
    }
    else{
        printf("not armstrong");
    }
    return 0;
}
    