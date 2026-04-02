#include "dispatch.h"
#include "operations.h"
#include "fileio.h"
#include "utils.h"
#include <stdio.h>
#include <stdlib.h>

// Initialize the dispatcher table.
// Using an array of structs acts as our dynamic function selector.
static const MenuItem menu[] = {
    {1,  "Display Dataset",          op_display},
    {2,  "Add New Value",            op_add_value},
    {3,  "Compute Sum & Average",    op_sum_avg},
    {4,  "Find Minimum & Maximum",   op_min_max},
    {5,  "Filter Values",            op_filter},
    {6,  "Apply Transformation",     op_transform},
    {7,  "Sort Dataset",             op_sort},
    {8,  "Search for Value",         op_search},
    {9,  "Load Dataset from File",   fileio_load},
    {10, "Save Dataset to File",     fileio_save},
    {11, "Clear Dataset",            op_clear},
    {0,  "Exit",                     NULL}
};

static const size_t num_items = sizeof(menu) / sizeof(menu[0]);

void dispatch_run(Dataset *ds) {
    int choice;
    int is_running = 1;

    while (is_running) {
        printf("\n=========================================\n");
        printf("    DATA ANALYSIS TOOLKIT                \n");
        printf("=========================================\n");

        for (size_t i = 0; i < num_items; i++) {
            printf("%2d. %s\n", menu[i].id, menu[i].name);
        }
        
        printf("=========================================\n");
        choice = read_int("Select an operation: ");
        printf("\n");

        int valid_choice = 0;
        for (size_t i = 0; i < num_items; i++) {
            if (menu[i].id == choice) {
                valid_choice = 1;
                
                // Exit case
                if (menu[i].id == 0) {
                    is_running = 0;
                    printf("Exiting toolkit. Goodbye!\n");
                    break;
                }
                
                // Ensure function pointer is valid
                if (menu[i].fn != NULL) {
                    menu[i].fn(ds);
                } else {
                    printf("Error: Operation not mapped properly.\n");
                }
                
                break;
            }
        }

        if (!valid_choice) {
            printf("Invalid selection. Please try again.\n");
        }
    }
}
