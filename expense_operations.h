#ifndef EXPENSE_OPERATIONS_H
#define EXPENSE_OPERATIONS_H

#include "expense_data.h"

void add_expense(Expense expenses[], int *count);
void update_expense(Expense expenses[], int count);
void delete_expense(Expense expenses[], int *count);
void list_expenses(Expense expenses[], int count);

#endif
