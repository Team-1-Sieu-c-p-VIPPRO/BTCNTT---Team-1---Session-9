#include <stdio.h>

int main() {
    int n;
    int a[10]; 
    int i;

    printf("Enter length of the array: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Add a new value to the array (user select)\n");
        printf("2. Delete an element at any position in the array\n");
        printf("3. Search a value in the array\n");
        printf("4. Sort the array\n");
        printf("5. Exit\n");
        printf("Please enter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int value, pos;
                printf("Add a new value to the array: ");
                scanf("%d", &value);
                printf("Enter position to insert (0-%d): ", n);
                scanf("%d", &pos);

                if (pos < 0 || pos > n) {
                    printf("Invalid position!\n");
                    break;
                }

                for (i = n; i > pos; i--) {
                    a[i] = a[i - 1];
                }
                a[pos] = value;
                n++;
                printf("Value added successfully.\n");
                break;
            }
            
            case 2: { 
                int pos;
                printf("Enter position to delete (0-%d): ", n - 1);
                scanf("%d", &pos);

                if (pos < 0 || pos >= n) {
                    printf("Invalid position!\n");
                    break;
                }

                for (i = pos; i < n - 1; i++) {
                    a[i] = a[i + 1];
                }
                n--;
                printf("Element deleted successfully.\n");
                break;
            }

            case 3: { 
                int value, found = 0;
                printf("Enter value to search: ");
                scanf("%d", &value);

                for (i = 0; i < n; i++) {
                    if (a[i] == value) {
                        printf("Value found at position %d.\n", i);
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("Value not found.\n");
                }
                break;
            }
            
            case 4: { 
                int j, temp;
                for (i = 0; i < n - 1; i++) {
                    for (j = i + 1; j < n; j++) {
                        if (a[i] > a[j]) {
                            temp = a[i];
                            a[i] = a[j];
                            a[j] = temp;
                        }
                    }
                }

                printf("Ascending order: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }

                printf("\nDescending order: ");
                for (i = n - 1; i >= 0; i--) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;
            }

            case 5:
                printf("Exiting...\n");
                break;  

            default:
                printf("Invalid choice! Please choose 1-5.\n");
                break;
        }

        if (choice != 5) {
            printf("\nCurrent array: ");
            for (i = 0; i < n; i++) {
                printf("%d ", a[i]);
            }
            printf("\n");
        }

    } while (choice != 5);

    return 0;
}

