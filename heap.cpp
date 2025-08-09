#include <iostream>
#include <unistd.h> 
#include <cstdlib>  

int main() {
    int* k = (int*)malloc(sizeof(int));

    int* ptr = (int*)sbrk(0);

    int diff = ptr - k;

    printf("start of program : %p\nafter malloc : %p\ndifference : %d\n", k, ptr, diff);

    free(k); 
    return 0;
}
