#include <stdio.h>
#include<math.h>
int main()
{
    int n1,n2,res;
    printf("enter two number");
    scanf("%d%d",&n1,&n2);
    int choice;
    printf("press 1 for add\npress 2 for sub\n press 3 for mulitiplication\n press 4 for division");
    scanf("%d",&choice);
    if(choice==1){
        res=n1+n2;
        printf("%d",res);
    }
    else if(choice==2){
        res=n1-n2;
        printf("%d",res);
    }
    else if(choice==3){
        res=n1*n2;
        printf("%d",res);
    }
    else if(choice==4){
        res=n1/n2;
        printf("%d",res);
    }
    else{
        printf("invalid");
    }
    return 0;
    }
    