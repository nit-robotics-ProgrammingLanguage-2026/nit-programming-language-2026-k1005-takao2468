#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[5];
    Item *p = items;

    long long total = 0;
    long long max_value = -1;
    int max_id = 0;

    // 5個の商品データを入力する
    for (int i = 0; i < 5; i++)
    {
        p = &items[i];

        scanf("%d %d %d", &p->id, &p->price, &p->qty);
    }

    // 全商品の合計金額と最大在庫金額を計算する
    for (int i = 0; i < 5; i++)
    {
        p = &items[i];

        long long value = (long long)p->price * p->qty;

        total += value;

        if (value > max_value)
        {
            max_value = value;
            max_id = p->id;
        }
    }

    printf("%lld %d", total, max_id);

    return 0;
}
