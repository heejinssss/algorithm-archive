#include <stdio.h>
struct item {
    char grade;
    int price;
    int qty;
};
int main(void) {
    struct item t;
    t.grade = 'B';
    t.price = 1500;
    t.qty = 3;
    printf("%c %d\n", t.grade, t.price * t.qty);
    return 0;
}

// Output:
// B 4500