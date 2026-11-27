
#include <stdio.h>

int main() {
    int nums[4][4];
    int son;
    int count = 0;

   
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            printf("%d-qator %d-element: ", i+1, j+1);
            scanf("%d", &nums[i][j]);
        }
    }


    printf("Qidiriladigan sonni kiriting: ");
    scanf("%d", &son);

 
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            if(nums[i][j] == son) {
                count++;
            }
        }
    }

    printf("%d soni massivda %d marta uchraydi.\n", son, count);

    return 0;
}
