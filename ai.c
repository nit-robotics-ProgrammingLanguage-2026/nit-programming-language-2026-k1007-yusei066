
#include <stdio.h>

typedef struct {
    int id;
    int score;
} Student;

int main(void) {
    int n;
    Student data[20];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &data[i].id, &data[i].score);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {

            if (data[j].score < data[j + 1].score ||
                (data[j].score == data[j + 1].score &&
                 data[j].id > data[j + 1].id)) {

                Student temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d:%d\n", data[i].id, data[i].score);
    }

    return 0;
}
