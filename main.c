#include <stdio.h>

int f(int ooo) {
    static int ss = 0;
    ss += ooo;
    return ss;
}

int main(void) {
    int ne, aa = 0;

    scanf("%d", &ne);

    if (ne < 1 || ne > 10) {
        printf("NG");
        return 0;
    }
    int aa = 0;

    for (int ox = 1; ox <= ne; ox++) {
        aa = f(ox * 2);
    }

    printf("%d", aa);
    return 0;
}
