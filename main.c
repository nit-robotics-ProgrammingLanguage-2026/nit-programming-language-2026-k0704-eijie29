#include <stdio.h>

/* 引数を累積和に加算して、現在の合計値を返す関数 */
int add_to_total(int value)
{
    /* static変数を使うことで、関数終了後も値が消えず次の呼び出しに累積値が引き継がれる */
    static int total = 0;
    total += value;
    return total;
}

int main(void)
{
    int count;
    int result = 0;

    scanf("%d", &count);
    if (count < 1 || count > 10)
    {
        printf("NG");
        return 0;
    }

    /* 1からcountまで順番に2倍の値（2, 4, ..., 2*count）を累積加算する */
    for (int index = 1; index <= count; index++)
    {
        result = add_to_total(index * 2);
    }

    printf("%d", result);
    return 0;
}
