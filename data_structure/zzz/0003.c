#include <stdio.h>
int main(void) {
    int s[5] = {7, 3};
    printf("%d %d\n", s[1], s[3]);
    printf("%d\n", s[0] + s[4]);
    return 0;
}

// Output:
// 3 0
// 7