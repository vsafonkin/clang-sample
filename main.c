#include <stdio.h>

#define HELLO "Hello"
#define USER "Bob"

int main(void) {
    const int n = 12345;
    printf("%s, %s\n", HELLO, USER);
    printf("n: %d\n", n);

    return 0;
}
