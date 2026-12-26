#include <stdio.h>
int main(void) {
    char c = 'F';
    int n = c - 'A';
    printf("%d %c\n", n, 'a' + n);
    return 0;
}