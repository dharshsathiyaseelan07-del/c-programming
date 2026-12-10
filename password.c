#include <stdio.h>
#include <unistd.h>
int main()
{
    int default_pass=123,user_pass=0,count=3;
    while(1){
        printf("enter pass");
        scanf("%d",&user_pass);
        if(user_pass==default_pass){
            printf("unlocked\n");
            return 0;
        }
        else{
            count--;
            if(count==0){
                printf("account blocked for 10 seconds\n");
                sleep(10);
                count = 3;
                printf("You can try again!\n");
                continue;
            }
            printf("wrong pass %d attempt left try again\n",count);
        }
        
        
    }

    return 0;
}