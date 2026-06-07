#include <stdio.h>

int main() {
    char s[50];
    int n, len = 0;

    printf("Enter number: ");
    scanf("%s", s);

    printf("Enter N (digits to flip): ");
    scanf("%d", &n);

    while (s[len] != '\0')
        len++;

    int start = len - n;
    int end = len - 1;
    char temp;

    while (start < end) {
        temp = s[start];
        s[start] = s[end];
        s[end] = temp;

        start++;
        end--;
    }

    printf("Result: %s", s);

    return 0;
}
