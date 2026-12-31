#include <stdio.h>
#include <string.h>

int main(void)
{
    char farmerName[100];
    char grade[20];

    int code;
    double quantity;
    double pricePerKg;
    double total;

    const double BAND_1_RATE = 1000;
    const double BAND_2_RATE = 1200;
    const double BAND_3_RATE = 1500;

    printf("Enter farmer's name: ");
    if (fgets(farmerName, sizeof(farmerName), stdin) == NULL)
    {
        printf("ERROR: Invalid farmer name.\n");
        return 1;
    }

    farmerName[strcspn(farmerName, "\n")] = '\0';

    printf("Enter tea grade code (1, 2 or 3): ");

    if (scanf("%d", &code) != 1)
    {
        printf("ERROR: Invalid tea grade code.\n");
        return 1;
    }

    if (code == 1)
    {
        strcpy(grade, "Grade A");
    }
    else if (code == 2)
    {
        strcpy(grade, "Grade B");
    }
    else if (code == 3)
    {
        strcpy(grade, "Grade C");
    }
    else
    {
        printf("ERROR: Invalid tea grade code.\n");
        printf("Only codes 1, 2 and 3 are accepted.\n");
        return 1;
    }

    printf("Enter quantity of tea leaves in kg: ");

    if (scanf("%lf", &quantity) != 1)
    {
        printf("ERROR: Invalid quantity input.\n");
        return 1;
    }

    if (quantity <= 0)
    {
        printf("ERROR: Quantity must be greater than zero.\n");
        return 1;
    }

    if (quantity <= 50)
    {
        pricePerKg = BAND_1_RATE;
    }
    else if (quantity <= 200)
    {
        pricePerKg = BAND_2_RATE;
    }
    else
    {
        pricePerKg = BAND_3_RATE;
    }

    total = quantity * pricePerKg;

    printf("\nFarmer Name: %s\n", farmerName);
    printf("Tea Grade: %s\n", grade);
    printf("Quantity: %.2f kg\n", quantity);
    printf("Price per kg: UGX %.2f\n", pricePerKg);
    printf("TOTAL TO PAY: UGX %.2f\n", total);

    return 0;
}
