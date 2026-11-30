#include <stdio.h>
#include <string.h>

int main(void) {
    char text[] = "Hello";

    printf("%s\n", text);
    printf("First character = %c\n", text[0]);
    printf("Length = %zu\n", strlen(text));

    return 0;
}
