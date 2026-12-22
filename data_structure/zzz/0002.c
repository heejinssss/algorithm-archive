#include <stdio.h>
int g;
void count(void) {
    static int s;
    int k = 0;
    s += 2;
    k += 2;
    g += 1;
    printf("%d %d %d\n", s, k, g);
}
int main(void) {
    count();
    count();
    return 0;
}

// Output:
// 2 2 1
// 4 2 2