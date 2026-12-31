// 成績等第計算器最終版
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    int score, count = 0, sum = 0, max_score = -1;

    while (1) {
        printf("請輸入學生分數 (0-100，輸入 -1 結束): ");
        scanf("%d", &score);

        if (score == -1) {
            break;
        }
        if (score < 0 || score > 100) {
            printf("分數超出 0-100，請重新輸入！\n");
            continue;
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

        sum += score;
        count++;
        if (score > max_score) {
            max_score = score;
        }
    }

    if (count > 0) {
        printf("全班平均分數: %.2f\n", (double)sum / count);
        printf("最高分: %d\n", max_score);
    }
    else {
        printf("未輸入任何有效分數。\n");
    }

    return 0;
}

