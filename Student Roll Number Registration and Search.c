#include <stdio.h>
int main()
{
    printf("enter student count:");
    int n;
    scanf("%d",&n);
    int arr[n];
    printf("enter register num to register:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter roll num to search:");
    int target,flag=0;
    scanf("%d",&target);
    for(int i=0;i<n;i++){
        if(target==arr[i]){
            flag=1;
            break;
        }
        
    }
    if(flag==1){
        printf("roll num already registerd");
    }
    else{
        printf("not register");
    }
   
    
    
    
    return 0;
}