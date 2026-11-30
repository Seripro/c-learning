#include <stdio.h>

int main(void) {
    int x = 10;      // 普通の整数変数
    int *p = &x;     // x の住所を入れるポインタ変数

    printf("x = %d\n", x);
    printf("*p = %d\n", *p);

    *p = 20;         // p が指す先、つまり x を書き換える
    printf("x = %d\n", x);

    return 0;
}