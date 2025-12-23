#include <stdio.h>
#include <string.h>
#include "analysis.h"

void show_total_expenses(Expense expenses[], int count) {
    float total = 0.0f;
    for (int i = 0; i < count; i++) {
        total += expenses[i].amount;
    }
    printf("Total expenses: %.2f\n", total);
}

void show_expenses_by_category(Expense expenses[], int count) {
    char category[30];
    printf("Enter category to filter: ");
    scanf(" %29[^\n]", category);

    float total = 0.0f;
    for (int i = 0; i < count; i++) {
        if (strcmp(expenses[i].category, category) == 0) {
            total += expenses[i].amount;
        }
    }

    printf("Total expenses for category '%s': %.2f\n", category, total);
}

void show_expenses_by_month(Expense expenses[], int count) {
    int month, year;
    printf("Enter month and year (MM YYYY): ");
    scanf("%d %d", &month, &year);

    if (month < 1 || month > 12) {
        printf("Invalid month.\n");
        return;
    }

    float total = 0.0f;
    for (int i = 0; i < count; i++) {
        if (expenses[i].month == month && expenses[i].year == year) {
            total += expenses[i].amount;
        }
    }
    printf("Total expenses for %02d/%04d: %.2f\n", month, year, total);
}
