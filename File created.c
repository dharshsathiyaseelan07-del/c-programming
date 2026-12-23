#include <stdio.h>
int main()
{
    FILE*ptr;
    ptr=fopen("sample.c","w");
    if(ptr==NULL){
         printf("file not created");
         return 0;
      }
      else{
      printf("file created");
     }
    
    
   

    return 0;
}
