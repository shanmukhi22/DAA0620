#include <stdio.h>
#include <string.h>

// Function to check if a string is palindrome
int isPalindrome(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        if (str[left] != str[right])
            return 0;   // Not palindrome
        left++;
        right--;
    }
    return 1;   // Palindrome
}

int main() {
    char words[][20] = {"abc","car","ada","racecar","cool"};
    int n = 5;

    for (int i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            printf("First Palindromic String: %s\n", words[i]);
            return 0;
        }
    }

    printf("\"\n");   // If no palindrome found
    return 0;
}
