#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    int score;
    while (1) {
        printf("請輸入分數 (0-100): ");
        scanf("%d", &score);
        if (score >= 0 && score <= 100) {
            break;
        }
        printf("輸入錯誤，分數超出 0-100 範圍，請重新輸入！\n");
    }

    if (score >= 90) {
        printf("等第: A\n");
    }
    else if (score >= 80) {
        printf("等第: B\n");
    }
    else if (score >= 70) {
        printf("等第: C\n");
    }
    else if (score >= 60) {
        printf("等第: D\n");
    }
    else {
        printf("等第: F\n");
    }

    return 0;
}



