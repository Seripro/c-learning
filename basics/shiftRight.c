#include <stdio.h>

int main(void){
    // 配列の定義
    int data[] = {1,2,3,4,5,6,7,8,9};

    // 配列の長さの定義
    int len = 9;

    // topに末尾の9を保存しておく
    int top = data[len-1];

    // iをlen-1から1まで1ずつ減らす
    for (int i=len-1; i>=1; i--){
        // 要素を後ろに移動
        data[i]=data[i-1];
    }

    // 先頭に9を代入
    data[0]=top;

    // 出力処理
    for(int j=0; j<=len-1; j++){
        printf("data[%d]:%d\n",j,data[j]);
    }
}

// 出力：
// data[0]:9
// data[1]:1
// data[2]:2
// data[3]:3
// data[4]:4
// data[5]:5
// data[6]:6
// data[7]:7
// data[8]:8