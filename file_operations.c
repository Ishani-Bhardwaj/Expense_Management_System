#include <stdio.h>
#include "file_operations.h"

int load_expenses(const char *filename, Expense expenses[], int *count) {
    FILE *file = fopen(filename, "rb");
    if (!file) {
        *count = 0;
        return 0;
    }

    fread(count, sizeof(int), 1, file);
    fread(expenses, sizeof(Expense), *count, file);
    fclose(file);
    return 1;
}

int save_expenses(const char *filename, Expense expenses[], int count) {
    FILE *file = fopen(filename, "wb");
    if (!file) {
        printf("Error opening file for saving.\n");
        return 0;
    }

    fwrite(&count, sizeof(int), 1, file);
    fwrite(expenses, sizeof(Expense), count, file);
    fclose(file);
    return 1;
}
