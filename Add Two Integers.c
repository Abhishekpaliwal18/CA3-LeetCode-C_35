#include <stdio.h>

int sum(int num1, int num2) {
    return num1 + num2;
}

int main() {
    int num1 = 12;
    int num2 = 5;
    
    int result = sum(num1, num2);
    printf("Sum: %d\n", result); // Output: Sum: 17
    
    return 0;
}