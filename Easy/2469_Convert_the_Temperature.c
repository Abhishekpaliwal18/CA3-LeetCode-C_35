#include <stdio.h>
#include <stdlib.h>
double* convertTemperature(double celsius, int* returnSize) {
    *returnSize = 2;
    double* ans = (double*)malloc(2 * sizeof(double));
    ans[0] = celsius + 273.15;
    ans[1] = celsius * 1.80 + 32.00;  
    return ans;
}
int main() {
    double celsius = 36.50;
    int returnSize = 0;
    double* result = convertTemperature(celsius, &returnSize);
    printf("Kelvin: %.5f\n", result[0]);      
    printf("Fahrenheit: %.5f\n", result[1]);  
    free(result); // Free allocated heap memory
    return 0;
}