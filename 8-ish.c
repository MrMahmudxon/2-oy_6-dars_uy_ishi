
#include <stdio.h>

int main() {
    int nums[3][3];

    // Massivni to'ldirish
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("%d-qator %d-element: ", i+1, j+1);
            scanf("%d", &nums[i][j]);
        }
    }

    int max = 0;
    int qator = 0;

    // Har bir qator yig'indisini hisoblash
    for(int i = 0; i < 3; i++) {
        int sum = 0;

        for(int j = 0; j < 3; j++) {
            sum += nums[i][j];
        }

        printf("%d-qator yig'indisi: %d\n", i+1, sum);

        if(i == 0 || sum > max) {
            max = sum;
            qator = i + 1;
        }
    }

    printf("\nEng katta yig'indi: %d\n", max);
    printf("Bu %d-qatorda joylashgan.\n", qator);

    return 0;
}
