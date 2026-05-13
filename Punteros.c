#include <stdio.h>
int main() {
    int vector[5] = {2, 4, 6, 8, 10};
    int *ptr = vector;
    ptr = &vector[0]; 
    //printf("%p", ptr);
    for (int i = 0; i < 5; i++) {
        printf("vector[%d] %d ",i, vector[i]);
        printf("%d\n",*(ptr++));
    }

    return 0;
}