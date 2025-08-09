#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct MyStruct {
    int a;
    int b;
    char name[20];
};

int main() {
    struct MyStruct* ptr = (struct MyStruct*) malloc(sizeof(struct MyStruct));

    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("%p\n", ptr);

    ptr->a = 10;
    ptr->b = 20;
    strcpy(ptr->name, "Moeein");

    printf("a: %d\n", ptr->a);
    printf("b: %d\n", ptr->b);
    printf("name: %s\n", ptr->name);

    free(ptr);

    return 0;
}
