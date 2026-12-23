#include <stdio.h>

int main() {
    int n,i,j;
    scanf("%d",&n);
    int nums[n];
    for(i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    int flag=0;
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(nums[i]==nums[j]){
                flag=1;
                break;

            }
        }
    
    }
    if(flag==1){
        printf("true");
    }
    else{
        printf("false");
    }

   
    return 0;
}
