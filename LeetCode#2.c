#include <stdio.h>
#include <string.h>

// Function to check if a string is a palindrome
int isPalindrome(char *str) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        if (str[left] != str[right]) {
            return 0;  // Not a palindrome
        }
        left++;
        right--;
    }
    return 1;  // Is a palindrome
}

// Function to find the first palindromic string in an array
char* firstPalindrome(char words[][101], int n) {
    for (int i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            return words[i];  // Return the first palindrome
        }
    }
    return "";  // Return empty string if no palindrome found
}

int main() {
    // Example 1
    char words1[][101] = {"abc","car","ada","racecar","cool"};
    printf("%s\n", firstPalindrome(words1, 5));  // Output: "ada"

    // Example 2
    char words2[][101] = {"notapalindrome","racecar"};
    printf("%s\n", firstPalindrome(words2, 2));  // Output: "racecar"

    // Example 3
    char words3[][101] = {"def","ghi"};
    printf("%s\n", firstPalindrome(words3, 2));  // Output: ""

    return 0;
}
