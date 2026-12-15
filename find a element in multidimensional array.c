#include <stdio.h>
int main()
{
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int i,j,find=13;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]==find){
                printf("element found");
                return 0;
            }
        }
        
    }
    printf("element not found");
    return 0;
}
