#include <stdio.h>
#include <string.h>
int main()
{
    char arr1[100], arr2[100];
    scanf("%s", arr1);
    scanf("%s", arr2);

    int l1 = strlen(arr1);
    int l2 = strlen(arr2);

    int f = 0;

    for (int i = 0; i < l1; i++) {
        for (int j = f; j < l2; j++) {
            if (arr1[i] == arr2[j]) {
                f++;
                break;
            }
        }
    }

    if (f == l1) {
        printf("true");
    }
    else {
       printf("false");
    }

    return 0;
}
