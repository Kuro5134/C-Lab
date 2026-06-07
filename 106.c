#include <stdio.h>

typedef struct item
{
    char itemname[50];
    int quantity;
    float price;
    float amount;
} Item;

int main()
{
    int n;
    printf("Enter number of items:");
    scanf("%d", &n);
    Item x[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter item name: ");
        scanf("%s", x[i].itemname);

        printf("Enter quantity: ");
        scanf("%d", &x[i].quantity);

        printf("Enter price: ");
        scanf("%f", &x[i].price);

        x[i].amount = x[i].quantity * x[i].price;
    }
    for (int i = 0; i < n; i++)
    {
        printf("Item Name : %s\n", x[i].itemname);
        printf("Quantity  : %d\n", x[i].quantity);
        printf("Price     : %f\n", x[i].price);
        printf("Amount    : %f\n", x[i].amount);
    }

    return 0;
}
