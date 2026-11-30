#include <stdio.h>

int main() {
    int nums[100];
    int n, i;
    int answer = 0;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++) {
        int number = nums[i];
        int digits = 0;

        while (number > 0) {
            number = number / 10;
            digits++;
        }

        if (digits % 2 == 0) {
            answer++;
        }
    }

    printf("Numbers with even digits = %d\n", answer);

    return 0;
}
