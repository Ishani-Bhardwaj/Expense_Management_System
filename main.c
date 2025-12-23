#include <stdio.h>
#include <stdlib.h>
#include "expense_data.h"
#include "expense_operations.h"
#include "analysis.h"
#include "file_operations.h"
#include "user_authentication.h"

#define DATA_FILE "expenses.dat"

void show_menu() {
    printf("\nExpense Management System\n");
    printf("1. Add Expense\n");
    printf("2. Update Expense\n");
    printf("3. Delete Expense\n");
    printf("4. List Expenses\n");
    printf("5. Show Total Expenses\n");
    printf("6. Show Expenses by Category\n");
    printf("7. Show Expenses by Month\n");
    printf("8. Save and Exit\n");
    printf("Choose an option: ");
}

int main() {
    Expense expenses[MAX_EXPENSES];
    int count = 0;

    if (!authenticate()) {
        return 0;
    }

    load_expenses(DATA_FILE, expenses, &count);

    int choice;

    do {
        show_menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                add_expense(expenses, &count);
                break;
            case 2:
                update_expense(expenses, count);
                break;
            case 3:
                delete_expense(expenses, &count);
                break;
            case 4:
                list_expenses(expenses, count);
                break;
            case 5:
                show_total_expenses(expenses, count);
                break;
            case 6:
                show_expenses_by_category(expenses, count);
                break;
            case 7:
                show_expenses_by_month(expenses, count);
                break;
            case 8:
                if (save_expenses(DATA_FILE, expenses, count)) {
                    printf("Expenses saved successfully.\n");
                } else {
                    printf("Failed to save expenses.\n");
                }
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice, please try again.\n");
                break;
        }
    } while (choice != 8);

    return 0;
}
