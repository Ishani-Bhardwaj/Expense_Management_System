#ifndef FILE_OPERATIONS_H
#define FILE_OPERATIONS_H

#include "expense_data.h"

int load_expenses(const char *filename, Expense expenses[], int *count);
int save_expenses(const char *filename, Expense expenses[], int count);

#endif
