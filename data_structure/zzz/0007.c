#include <stdio.h>
int step(void) {
    static int s = 1;
    int k = 1;
    s *= 2;
    k *= 2;
    return s + k;
}
int main(Void) {
    step();
    step();
    printf("%d\n", step());
    return 0;
}