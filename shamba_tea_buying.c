C programmers KAYIWA PATRICK WASSWA, SSEMANDA ELVIS & NAMUGAMBE 
NEVIS MACKLINE 
#include<stdio.h>
#include<string.h>
int main(void)
{
    char farmerName[100];
    int code;
    double quantity;
    double pricePerKg;
    double total;
    char grade[20];

printf("=======================\n");
    printf("     SHAMBA TEA PRODUCE BUYING\n");
printf("===================\n");

    // INPUT; Farmer's name
    printf("Enter farmer's name");
    fgets(farmerName, sizeof(farmerName), stdin);
    farmerName[strcspn(farmerName, "\n")] = '\0';

    // INPUT: Tea grade code
    printf("Enter tea grade code (1, 2 or 3): ");

    if (scanf("%d", &code) !=1)
    {
        printf("ERROR: Invalid code input! \n");
        return 1;
    }
    // process: Identify tea grade
    if (code ==1)
    {
        strcpy(grade, "Grade A");
    }
    else if (code ==2)
    {
        strcpy(grade, "Grade B");
    }
    else if (code ==3)
    {
        strcpy(grade, "Grade c");
    }
    else
    {
        printf("ERROR: Unknown tea grade code!\n");
        printf("only codes 1, 2 or 3 are accepted.\n");
        return 1;
    }

    //INPUT: Quantity of tea leaves
    printf("Enter quantity of tea leaves (kg): ");

    if (scanf("%lfs", &quantity) !=1)
    {
        printf("ERROR: Invalid quantity input!\n");
        return 1;
    }

    // PROCESS: Validate quantity
    if (quantity <=0)
    {
        printf("ERROR Quantity must be more than 0 kg!\n");
        return 1;
    }

    // PROCESS: Determine the price per kilogram
    if (quantity <= 50)
    {
        pricePerKg = 1000;
    }
    else if (quantity <= 200)
    {
        pricePerKg = 1200;
    }
    else
    {
        pricePerKg = 1500;
    }

    // PROCESS: Calculate total payment
    total = quantity * pricePerKg;

    // OUTPUT: Display purchase details

printf("\n==========================\n");
    printf("     SHAMBA TEA PURCHASE RECEIPT\n");

printf("========================\n");

    printf("Farmer Name: %s\n", farmerName);
    printf("Tea Grade: %s\n", grade);
    printf("Grand code: %d\n", code);
    printf("Quantity: %.2f kg\n", quantity);
    printf("Price per kg: %.2f UGX\n", pricePerKg);

printf("------------------------------------------\n");
    printf("TOTAL TO PAY: %.2f UGX\n", total);
printf("============================================\n");

     return 0;

}

