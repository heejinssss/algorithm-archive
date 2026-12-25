#include <stdio.h>
int main(void) {
    int a[5] = {12, 25, 31, 46, 50};
    int *p = a;
    int i, sum = 0;
    for (i = 1; i < 4; i++)
        sum += *(p + i);
    printf("%d %d\n", *p, *&a[2]);
    printf("%d\n", sum);
    return 0;
}

// Output:
// 12 31
// 102