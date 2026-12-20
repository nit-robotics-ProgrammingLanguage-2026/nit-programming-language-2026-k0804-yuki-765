#include <stdio.h>

/* 整数のビット列を反転し、結果をポインタ経由で格納する関数 */
void reverse_bits(const int *source, int *reversed_result)
{
    int remaining = *source;
    int reversed = 0;

    while (remaining > 0) {
        reversed = (reversed << 1) | (remaining & 1);
        remaining >>= 1;
    }

    *reversed_result = reversed;
}

int main(void)
{
    int input_value = 0;
    int reversed_value = 0;

    /* 正の整数を読み込み、0以下ならエラー表示して終了する */
    if (scanf("%d", &input_value) != 1 || input_value <= 0) {
        printf("NG");
        return 0;
    }

    reverse_bits(&input_value, &reversed_value);
    printf("%d,%d", input_value, reversed_value);
    return 0;
}