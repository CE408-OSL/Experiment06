#include <stdio.h>

void recursive(int depth, int max_depth) {
    int i;

    printf("depth: %d, address: %p\n", depth, (void*)&i);

    if (depth < max_depth) {
        recursive_func(depth + 1, max_depth);
    }
}

int main(void) {
    recursive(1, 100);
    return 0;
}


