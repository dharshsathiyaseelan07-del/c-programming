#include <stdio.h>
int main()
{
    int arr[]={1,2,3,4,5,6};
    int size=sizeof(arr)/sizeof(arr[0]);
    int odd=0,even=0;
    for(int i=0;i<size;i++){
    if(arr[i]%2==0){
        even++;
    }
   else{
       odd++;
   }
    }
    if(odd==even){
        printf("balanced");
    }
    else{
        printf("not balanced");
    }

    
    return 0;
}