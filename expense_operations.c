#include <stdio.h>
#include <string.h>
#include "expense_operations.h"

void add_expense(Expense expenses[], int *count) {
    if (*count >= MAX_EXPENSES) {
        printf("Cannot add more expenses, list is full.\n");
        return;
    }

    int idx = *count;

    printf("Enter category: ");
    scanf(" %29[^\n]", expenses[idx].category);

    printf("Enter amount: ");
    scanf("%f", &(expenses[idx].amount));
    if (expenses[idx].amount <= 0) {
        printf("Invalid amount.\n");
        return;
    }

    printf("Enter date (day month year): ");
    scanf("%d %d %d", &(expenses[idx].day), &(expenses[idx].month), &(expenses[idx].year));
    if (expenses[idx].day < 1 || expenses[idx].day > 31 ||
        expenses[idx].month < 1 || expenses[idx].month > 12 ||
        expenses[idx].year < 2000) {
        printf("Invalid date.\n");
        return;
    }

    (*count)++;
    printf("Expense added successfully.\n");
}

void update_expense(Expense expenses[], int count) {
    if (count == 0) {
        printf("No expenses to update.\n");
        return;
    }

    int idx;
    list_expenses(expenses, count);

    printf("Enter index to update (1-%d): ", count);
    scanf("%d", &idx);

    if (idx < 1 || idx > count) {
        printf("Invalid index.\n");
        return;
    }
    idx = idx - 1;

    printf("Enter new category (current: %s): ", expenses[idx].category);
    scanf(" %29[^\n]", expenses[idx].category);

    printf("Enter new amount (current: %.2f): ", expenses[idx].amount);
    scanf("%f", &(expenses[idx].amount));
    if (expenses[idx].amount <= 0) {
        printf("Invalid amount.\n");
        return;
    }

    printf("Enter new date (day month year) (current: %02d/%02d/%04d): ",
           expenses[idx].day, expenses[idx].month, expenses[idx].year);
    scanf("%d %d %d", &(expenses[idx].day), &(expenses[idx].month), &(expenses[idx].year));

    if (expenses[idx].day < 1 || expenses[idx].day > 31 ||
        expenses[idx].month < 1 || expenses[idx].month > 12 ||
        expenses[idx].year < 2000) {
        printf("Invalid date.\n");
        return;
    }

    printf("Expense updated successfully.\n");
}

void delete_expense(Expense expenses[], int *count) {
    if (*count == 0) {
        printf("No expenses to delete.\n");
        return;
    }

    int idx;
    list_expenses(expenses, *count);

    printf("Enter index to delete (1-%d): ", *count);
    scanf("%d", &idx);

    if (idx < 1 || idx > *count) {
        printf("Invalid index.\n");
        return;
    }

    idx = idx - 1;

    for (int i = idx; i < (*count) - 1; i++) {
        expenses[i] = expenses[i + 1];
    }
    (*count)--;
    printf("Expense deleted successfully.\n");
}

void list_expenses(Expense expenses[], int count) {
    if (count == 0) {
        printf("No expenses recorded.\n");
        return;
    }

    printf("\nIndex | Category           | Amount   | Date\n");
    printf("---------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%5d | %-18s | %8.2f | %02d/%02d/%04d\n",
               i + 1, expenses[i].category, expenses[i].amount,
               expenses[i].day, expenses[i].month, expenses[i].year);
    }
    printf("\n");
}
