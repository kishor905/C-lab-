
#include <stdio.h>

int main()
{
    float income, food, rent, travel, shopping, other;
    float total_expenses, balance;

    printf("===== MONTHLY BUDGET PLANNER =====\n");

    printf("Enter Monthly Income: ");
    scanf("%f", &income);

    printf("Enter Food Expenses: ");
    scanf("%f", &food);

    printf("Enter Rent Expenses: ");
    scanf("%f", &rent);

    printf("Enter Travel Expenses: ");
    scanf("%f", &travel);

    printf("Enter Shopping Expenses: ");
    scanf("%f", &shopping);

    printf("Enter Other Expenses: ");
    scanf("%f", &other);

    total_expenses = food + rent + travel + shopping + other;

    balance = income - total_expenses;

    printf("\n===== BUDGET SUMMARY =====\n");
    printf("Monthly Income: Rs. %.2f\n", income);
    printf("Total Expenses: Rs. %.2f\n", total_expenses);
    printf("Remaining Balance: Rs. %.2f\n", balance);

    if(balance > 0)
        printf("You have saved money!\n");
    else if(balance == 0)
        printf("Your budget is balanced.\n");
    else
        printf("You have exceeded your budget!\n");

    return 0;
}
