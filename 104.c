#include <stdio.h>

int main()
{

    enum Color
    {
        Red = 1,
        Green,
        Blue,
        Yellow,
        White,
        Black
    };
    int choice;

    printf("Choose a color:\n");
    printf("1. Red\n");
    printf("2. GREEN\n");
    printf("3. Blue\n");
    printf("4. Yellow\n");
    printf("5. White\n");
    printf("6. Black\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case Red:
        printf("Hex code: #FF0000");
        break;

    case Green:
        printf("Hex code: #00FF00");
        break;

    case Blue:
        printf("Hex code: #0000FF");
        break;

    case Yellow:
        printf("Hex code: #FFFF00");
        break;

    case White:
        printf("Hex code: #FFFFFF");
        break;

    case Black:
        printf("Hex code: #000000");
        break;

    default:
        printf("Invalid color choice.");
    }

    return 0;
}
