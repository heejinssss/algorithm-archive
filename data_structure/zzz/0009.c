#include <stdio.h>
struct pos {
    int x;
    int y;
};
int main(void) {
    struct pos p, q;
    p.x = 3;
    p.y = 8;
    q.x = p.y;
    q.y = p.x + 2;
    p.x = q.y;
    printf("%d %d\n", p.x + p.y, q.x - q.y);
    return 0;
}