#include <stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset(){
    printf("enter ph_no\n");
    int ph_no;
    scanf("%d",&ph_no);
    if (ph_no >= 1000000000 && ph_no <= 9999999999)
    {
        printf("Valid phone number\n");
    }
    else
    {
        printf("Invalid phone number\n");
        printf("Please try again\n");
        pass_reset();
        return;
    }
    srand(time(0));
    int OTP=10000+rand()%9000;
    printf("OTP has send to the ph_no\n");
    printf("%d\n",OTP);
    printf("enter OTP\n");
    int user_OTP;
    scanf("%d",&user_OTP);
    if(user_OTP==OTP){
        printf("enetr new password\n");
        int user_pass;
        scanf("%d",&user_pass);
        printf("password reset successfully\n");
    }
    else{
        printf("wrong OTP\n");
        printf("please try again\n");
        pass_reset();
    }
}
int main(){
    pass_reset();
    return 0;
}
    