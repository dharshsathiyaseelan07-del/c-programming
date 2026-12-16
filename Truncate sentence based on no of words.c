#include <stdio.h>
#include<string.h>
int main()
{
    char name1[50]="how are you and im fine";
    int len=strlen(name1);
    char name2[len];
    int k=3,res=0,f=0;
    for(int i=0;i<len;i++){
        if(name1[i]==' '){
            res++;
        }
        if(res==k){
            f=i;
            break;
        }
    }
    name1[f]='\0';
    printf("%s",name1);
    
    return 0;
}