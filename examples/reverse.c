#include <stdio.h>
#include <string.h>
void reverse(char s[]) {
    int i, j;
    int temp;

    for (i = 0, j = strlen(s) - 1; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}


int palindrome(char s[]) {
    int i, j;
    int length = strlen(s);
    for (i = 0, j = length - 1; i < j; i++, j--) {
        if (s[i] != s[j]) {
            return 0;
        }
    }
    return 1;
}
int main() {
    char s[] = "hello";
    reverse(s);
    printf("palindrome: %d\n", palindrome("dad"));
    printf("s: %s\n", s);
    return 0;
}

