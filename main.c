#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    Record list[20];
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &list[i].id, &list[i].score);
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {

            if (list[i].score < list[j].score ||
               (list[i].score == list[j].score && list[i].id > list[j].id))
            {
                Record tmp = list[i];
                list[i] = list[j];
                list[j] = tmp;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", list[i].id, list[i].score);
    }

    return 0;
}
