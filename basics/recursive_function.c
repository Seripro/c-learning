#include <stdio.h>

int func1(int n){
    if (n <= 2){
        return 1;
    }
    return 2*func1(n-2) + func1(n-1);
}

int func2(int n){
    int data[3] = {1,1,1};
    if(n >= 3){
        for(int i=3; i <= n; i++){
            data[0] = data[1];
            data[1] = data[2];
            data[2] = 2*data[0] + data[1];
        }
    }
    return data[2];
}

int main(void){
    printf("func1：%d\n",func1(5));
    printf("func2：%d",func2(5));
}