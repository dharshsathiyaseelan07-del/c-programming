#include<stdio.h>
int main(){
    char ch;
    printf("enter a character:");
    scanf("%c",&ch);
    if(ch>='A'&&ch<='Z'){
        ch=ch+32;
        printf("lowecase:%c",ch);
    }
    else if(ch>='a'&&ch<='z'){
        ch=ch-32;
        printf("uppercase:%c",ch);
    }
    else{
       printf("invalid character");
    }
    return 0;
    
}
