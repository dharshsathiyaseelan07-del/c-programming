#include <stdio.h>
int main() {
    char s[1000];
    fgets(s,1000,stdin);
    int start=0;
    for(int i=0;;i++){
        if(s[i]==' '||s[i]=='\n'||s[i]=='\0')
        {
            int end=i-1;
            while(start<end){
                char temp=s[start];
                s[start]=s[end];
                s[end]=temp;
                start++;
                end--;
            }
            if(s[i]=='\n'||s[i]=='\0')
            break;
            start=i+1;
        }
        }
        printf("%s",s);

    
    return 0;
}