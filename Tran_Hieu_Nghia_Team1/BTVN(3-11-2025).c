#include <stdio.h>

int main() {
    int data[10] = {0};
    int length;
    int choice;
    printf("Enter array size (1 to 10): ");
    scanf("%d", &length);
    if (length <= 0 || length > 10) {
        printf("Invalid size!\n");
        return 0;
    }
    for (int i = 0; i < length; i++) {
        printf("Enter data[%d]: ", i);
        scanf("%d", &data[i]);
    }
    do {
        printf("\n=== MENU ===\n");
        printf("1. Insert a new value\n");
        printf("2. Remove a value\n");
        printf("3. Search for a value\n");
        printf("4. Sort the array\n");
        printf("5. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: {
                if (length >= 10) {
                    printf("Array is full!\n");
                    break;
                }

                int newValue, insertPos;
                printf("Enter value to insert: ");
                scanf("%d", &newValue);
                printf("Enter position (0 to %d): ", length);
                scanf("%d", &insertPos);

                if (insertPos < 0 || insertPos > length) {
                    printf("Invalid position!\n");
                    break;
                }

                for (int i = length; i > insertPos; i--) {
                    data[i] = data[i - 1];
                }

                data[insertPos] = newValue;
                length++;

                printf("Array after insertion: ");
                for (int i = 0; i < length; i++) printf("%d ", data[i]);
                printf("\n");
                break;
            }
            case 2: {
                int removePos;
                printf("Enter position to remove (0 to %d): ", length - 1);
                scanf("%d", &removePos);

                if (removePos < 0 || removePos >= length) {
                    printf("Invalid position!\n");
                    break;
                }

                for (int i = removePos; i < length - 1; i++) {
                    data[i] = data[i + 1];
                }

                length--;

                printf("Array after removal: ");
                for (int i = 0; i < length; i++) printf("%d ", data[i]);
                printf("\n");
                break;
            }
            case 3: {
                int target, found = 0;
                printf("Enter value to search: ");
                scanf("%d", &target);

                printf("Found at positions: ");
                for (int i = 0; i < length; i++) {
                    if (data[i] == target) {
                        printf("%d ", i);
                        found = 1;
                    }
                }

                if (!found) printf("Not found");
                printf("\n");
                break;
            }
            case 4: {
                int sortType;
                printf("Choose 1 for ascending, 2 for descending: ");
                scanf("%d", &sortType);

                if (sortType != 1 && sortType != 2) {
                    printf("Invalid choice!\n");
                    break;
                }

                for (int pass = 0; pass < length - 1; pass++) {
                    for (int i = 0; i < length - 1 - pass; i++) {
                        int shouldSwap = 0;
                        if (sortType == 1 && data[i] > data[i + 1]) shouldSwap = 1;
                        if (sortType == 2 && data[i] < data[i + 1]) shouldSwap = 1;

                        if (shouldSwap) {
                            int temp = data[i];
                            data[i] = data[i + 1];
                            data[i + 1] = temp;
                        }
                    }
                }
                printf("Sorted array: ");
                for (int i = 0; i < length; i++) printf("%d ", data[i]);
                printf("\n");
                break;
            }
            case 5:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid option!\n");
        }
    } while (choice != 5);
    return 0;
}

