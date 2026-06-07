#include <stdio.h>

void cmp(char a[], char b[]) {
    if (*a == '\0' && *b == '\0') {
        printf("0\n");   // strings are equal
        return;
    }
    if (*a == *b) {
        cmp(a+1, b+1);   // recurse on next characters
    }
    else if (*a > *b || *b == '\0') {
        printf("1\n");   // a is greater
    }
    else if (*a < *b || *a == '\0') {
        printf("-1\n");  // a is smaller
    }
}

int main() {
    char x[50], y[50];
    scanf(" %[^\n]",&x);
    scanf(" %[^\n]",&y);
    cmp(x, y);
    return 0;
}