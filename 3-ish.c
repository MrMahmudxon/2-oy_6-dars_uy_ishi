
#include <stdio.h>

int main() {
    int nums[4][4];
    int count = 0;

    
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            printf("%d-qator %d-element: ", i+1, j+1);
            scanf("%d", &nums[i][j]);
        }
    }


    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            if(nums[i][j] % 5 == 0) {
                printf("%d\n", nums[i][j]);
                count++;
            }
        }
    }

    printf("5 ga bo'linadigan sonlar soni: %d", count);

    return 0;
}
