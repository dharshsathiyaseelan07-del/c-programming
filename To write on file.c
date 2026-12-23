#include <stdio.h>
int main()
{
    FILE*ptr;
    ptr=fopen("Dharsh.c","w");
    int num=100;
    fprintf(ptr,"%d",num);
    fputs("\ndharshini",ptr);
    
   

    return 0;
}
