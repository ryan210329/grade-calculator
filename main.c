#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    int score;
    printf("請輸入分數: ");
    scanf("%d", &score);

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



