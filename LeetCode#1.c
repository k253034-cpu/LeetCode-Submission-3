#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char c) {
    c = tolower(c);  // Convert to lowercase for easy comparison
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void reverseVowels(char *s) {
    int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {
        // Move left pointer until it finds a vowel
        while (left < right && !isVowel(s[left])) {
            left++;
        }
        // Move right pointer until it finds a vowel
        while (left < right && !isVowel(s[right])) {
            right--;
        }
        // Swap the vowels
        if (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    }
}

int main() {
    char str1[] = "IceCreAm";
    reverseVowels(str1);
    printf("%s\n", str1);  // Output: "AceCreIm"

    char str2[] = "leetcode";
    reverseVowels(str2);
    printf("%s\n", str2);  // Output: "leotcede"

    return 0;
}
