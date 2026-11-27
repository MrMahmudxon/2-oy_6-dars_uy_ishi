
#include <stdio.h>

int main() {
    int nums[4][4];

    // Massivni to'ldirish
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            printf("%d-qator %d-element: ", i+1, j+1);
            scanf("%d", &nums[i][j]);
        }
    }

    int max = nums[0][0];
    int min = nums[0][0];

    // Eng katta va eng kichik elementni topish
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {

            if(nums[i][j] > max) {
                max = nums[i][j];
            }

            if(nums[i][j] < min) {
                min = nums[i][j];
            }
        }
    }

    printf("\nEng katta son: %d\n", max);
    printf("Eng kichik son: %d\n", min);
    printf("Ularning ayirmasi: %d\n", max - min);

    return 0;
}
