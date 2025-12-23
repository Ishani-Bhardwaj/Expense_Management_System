#include <stdio.h>
#include <string.h>
#include "expense_data.h"

void init_expense(Expense *expense) {
    strcpy((*expense).category, "");
    (*expense).amount = 0.0f;
    (*expense).day = 1;
    (*expense).month = 1;
    (*expense).year = 2000;
}

void print_expense(const Expense *expense) {
    printf("Category: %s\n", (*expense).category);
    printf("Amount: %.2f\n", (*expense).amount);
    printf("Date: %02d/%02d/%04d\n", (*expense).day, (*expense).month, (*expense).year);
}
