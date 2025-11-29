#include <stdio.h>
#include <string.h>

int main() {
    char word[100];
    int i, length, isPalindrome = 1;

    printf("Enter a word: ");
    scanf("%s", word);

    length = strlen(word);

    // Check palindrome
    for (i = 0; i < length / 2; i++) {
        if (word[i] != word[length - i - 1]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome) {
        printf("Perfect Secret Word");
    }
    else {
        printf("Not a Secret Word");
    }
    return 0;
}
