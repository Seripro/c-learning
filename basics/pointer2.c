#include <stdio.h>

void swap(int *a, int*b){
    int x = *a;
    int y = *b;
    *a = y;
    *b = x;
}

int main(void){
int x = 3;
int y = 8;

swap(&x, &y);

printf("x=%d\n",x);
printf("y=%d",y);
}