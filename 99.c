#include <stdio.h>
int main()
{
    char s[100];
    int num = 0;
    FILE *p;
    p = fopen("Vowel.txt", "w");
    printf("Enter text:");
    fgets(s, 100, stdin);
    fputs(s, p);
    fclose(p);

    p = fopen("Vowel.txt", "r");
    for (int c = fgetc(p); c != EOF; c = fgetc(p))
    {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        {
            num++;
        }
    }
    fclose(p);
    printf("Number of vowels:%d", num);
    return 0;
}