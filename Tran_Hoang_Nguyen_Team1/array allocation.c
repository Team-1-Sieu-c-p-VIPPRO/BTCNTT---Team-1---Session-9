#include <stdio.h>

int main() {
    int arr[10];
    int length;
    int choice;
    int i;

    printf("Enter the number of elements (max 10): ");
    scanf("%d", &length);

    if (length > 10 || length <= 0) {
        printf("Invalid length!\n");
        return 1;
    }

    for (i = 0; i < length; i++) {
        printf("Enter element %d: ", i);
        scanf("%d", &arr[i]);
    }

    do {
        printf("\n===== MENU =====\n");
        printf("1. Add a new value to the array\n");
        printf("2. Delete an element at any position in the array\n");
        printf("3. Search for a value in the array\n");
        printf("4. Sort the array in ascending or descending order\n");
        printf("5. Exit\n");
        printf("=================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                if (length >= 10) {
                    printf("Array is full! Cannot add more elements.\n");
                } else {
                    int newValue;
                    printf("Enter new value: ");
                    scanf("%d", &newValue);
                    arr[length] = newValue;
                    length++;
                    printf("Value added successfully!\n");
                }
                break;
            }

            case 2: {
                int index;
                printf("Enter index to delete (0 - %d): ", length - 1);
                scanf("%d", &index);
                if (index < 0 || index >= length) {
                    printf("Invalid index!\n");
                } else {
                    for (i = index; i < length - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    length--;
                    printf("Element deleted successfully!\n");
                }
                break;
            }

            case 3: {
                int value, found = 0;
                printf("Enter value to search for: ");
                scanf("%d", &value);

                printf("Searching for %d...\n", value);
                for (i = 0; i < length; i++) {
                    if (arr[i] == value) {
                        printf("Found value %d at index %d.\n", value, i);
                        found = 1;
                    }
                }
                if (!found) {
                    printf("Value %d not found in the array.\n", value);
                }
                break;
            }

            case 4: {
                int order, temp;
                printf("1. Ascending\n2. Descending\nChoose order: ");
                scanf("%d", &order);

                for (i = 0; i < length - 1; i++) {
                    for (int j = i + 1; j < length; j++) {
                        if ((order == 1 && arr[i] > arr[j]) ||
                            (order == 2 && arr[i] < arr[j])) {
                            temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }

                printf("Array after sorting: ");
                for (i = 0; i < length; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

        printf("\nCurrent array: ");
        for (i = 0; i < length; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");

    } while (choice != 5);

    return 0;
}

