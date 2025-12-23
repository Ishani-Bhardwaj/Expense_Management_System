#ifndef EXPENSE_DATA_H
#define EXPENSE_DATA_H

#define MAX_EXPENSES 100

typedef struct {
    char category[30];
    float amount;
    int day;
    int month;
    int year;
} Expense;

void init_expense(Expense *expense);
void print_expense(const Expense *expense);

#endif
