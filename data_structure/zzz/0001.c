#include <stdio.h>
int main(void) {
    char c = 'C' + 2;
    int n = 9 / 2;
    double d = (double) 9 / 2;
    printf("%d %c\n", c, c);
    printf("%d %.1f\n", n, d);
    return 0;
}

// Output:
// 69 E
// 4 4.5