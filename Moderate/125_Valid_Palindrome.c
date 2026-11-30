#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[200];

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);       

    int left = 0;
    int right = strlen(text) - 1;
    int isPalindrome = 1;                   

    while (left < right) {
        if (!isalnum(text[left])) {
            left++;
        } else if (!isalnum(text[right])) {
            right--;
        } else {
            if (tolower(text[left]) != tolower(text[right])) {
                isPalindrome = 0;           
                break;
            }
            left++;
            right--;
        }
    }
    if (isPalindrome) {
        printf("true - it is a palindrome\n");
    } else {
        printf("false - it is not a palindrome\n");
    }
    return 0;
}
