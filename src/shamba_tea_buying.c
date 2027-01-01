
#include <stdio.h>

int main(void)
{
    int code;
    double totalWeight, wetWeight;
    double pricePerKg, valueAtGradePrice;
    double excessWetLeaf, wetLeafDeduction;
    double amountPaid;

    const double GRADE_1_RATE = 600;
    const double GRADE_2_RATE = 450;
    const double GRADE_3_RATE = 300;
    const double WET_LEAF_ALLOWANCE = 10;
    const double WET_LEAF_DEDUCTION_RATE = 200;

    printf("Enter tea grade code (1, 2 or 3): ");

    if (scanf("%d", &code) != 1)
    {
        printf("ERROR: Invalid tea grade code.\n");
        return 1;
    }

    if (code < 1 || code > 3)
    {
        printf("ERROR: Tea grade code must be 1, 2 or 3.\n");
        return 1;
    }

    printf("Enter total weight of leaf (1 to 5000 kg): ");

    if (scanf("%lf", &totalWeight) != 1)
    {
        printf("ERROR: Invalid total weight input.\n");
        return 1;
    }

    if (totalWeight < 1 || totalWeight > 5000)
    {
        printf("ERROR: Total weight must be between 1 and 5000 kg.\n");
        return 1;
    }

    printf("Enter weight of wet leaf (0 to 5000 kg): ");

    if (scanf("%lf", &wetWeight) != 1)
    {
        printf("ERROR: Invalid wet-leaf weight input.\n");
        return 1;
    }

    if (wetWeight < 0 || wetWeight > 5000)
    {
        printf("ERROR: Wet-leaf weight must be between 0 and 5000 kg.\n");
        return 1;
    }

    if (wetWeight > totalWeight)
    {
        printf("ERROR: Wet-leaf weight cannot exceed total leaf weight.\n");
        return 1;
    }

    if (code == 1)
    {
        pricePerKg = GRADE_1_RATE;
    }
    else if (code == 2)
    {
        pricePerKg = GRADE_2_RATE;
    }
    else
    {
        pricePerKg = GRADE_3_RATE;
    }

    valueAtGradePrice = totalWeight * pricePerKg;

    if (wetWeight > WET_LEAF_ALLOWANCE)
    {
        excessWetLeaf = wetWeight - WET_LEAF_ALLOWANCE;
    }
    else
    {
        excessWetLeaf = 0;
    }

    wetLeafDeduction = excessWetLeaf * WET_LEAF_DEDUCTION_RATE;

    amountPaid = valueAtGradePrice - wetLeafDeduction;

    printf("\n====================================\n");
    printf("       TEA LEAVES PURCHASE DETAILS\n");
    printf("====================================\n");

    printf("Tea Grade Code       : %d\n", code);
    printf("Total Leaf Weight    : %.2f kg\n", totalWeight);
    printf("Wet Leaf Weight      : %.2f kg\n", wetWeight);

    printf("------------------------------------\n");
    printf("Price per kg         : UGX %.2f\n", pricePerKg);
    printf("Value at Grade Price : UGX %.2f\n", valueAtGradePrice);
    printf("Excess Wet Leaf      : %.2f kg\n", excessWetLeaf);
    printf("Wet Leaf Deduction   : UGX %.2f\n", wetLeafDeduction);

    printf("------------------------------------\n");
    printf("TOTAL AMOUNT PAYABLE : UGX %.2f\n", amountPaid);
    printf("====================================\n");

    return 0;
}
