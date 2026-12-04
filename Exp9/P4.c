// Name: Yash Kathiriya
// Roll No: IT137
// Experiment 9 - Program 4

#include <stdio.h>

struct item
{
    char name[50];
    float price;
    int quantity;
};

struct item update(struct item x, float p, int q)
{
    x.price = p;
    x.quantity = q;

    return x;
}

int main()
{
    struct item x;
    float newprice;
    int newquantity;

    printf("Enter item name: ");
    scanf("%49s", x.name);

    printf("Enter item price: ");
    scanf("%f", &x.price);

    printf("Enter item quantity: ");
    scanf("%d", &x.quantity);

    printf("\nEnter new price: ");
    scanf("%f", &newprice);

    printf("Enter new quantity: ");
    scanf("%d", &newquantity);

    x = update(x, newprice, newquantity);

    printf("\nUpdated Item Details\n");
    printf("Name = %s\n", x.name);
    printf("Price = %.2f\n", x.price);
    printf("Quantity = %d\n", x.quantity);

    return 0;
}
