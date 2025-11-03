#include <stdio.h>

int main() {
    int i, j;
    int array[10] = {0};
    int size;
    int option;

    printf("Enter size (0 > 10): ");
    scanf("%d", &size);

    for (i = 0; i < size; i++) {
        printf("Enter value a[%d]: ", i);
        scanf("%d", &array[i]);
    }

    do {
        printf("\n1. Insert a new value into the array.\n");
        printf("2. Remove a value at any position.\n");
        printf("3. Search for a value and show its positions.\n");
        printf("4. Sort the array (ascending or descending).\n");
        printf("5. Quit.\n");
        printf("Choose an option: ");
        scanf("%d", &option);

        switch (option) {
            case 1: {
                int pos;
                int newValue, position;

                printf("Enter the value to insert: ");
                scanf("%d", &newValue);
                printf("Enter the position to insert (0..%d): ", size);
                scanf("%d", &position);

                if (position < 0 || position > size) {
                    printf("Invalid position!\n");
                    break;
                }

                for (j = size; j > position; j--) {
                    array[j] = array[j - 1];
                }

                array[position] = newValue;
                size++;

                printf("Array after insertion: ");
                for (i = 0; i < size; i++) 
                    printf("%d ", array[i]);
                printf("\n");
                break;
            }

            case 2: {
                int pos;
                printf("Enter the position to remove (0..%d): ", size - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= size) {
                    printf("Invalid position!\n");
                    break;
                }
                for (j = pos; j < size - 1; j++) {
                    array[j] = array[j + 1];
                }
                size--;

                printf("Array after removal: ");
                for (i = 0; i < size; i++) printf("%d ", array[i]);
                printf("\n");
                break;
            }

            case 3: {
                int searchVal, found = 0;
                printf("Enter value to search: ");
                scanf("%d", &searchVal);
                printf("Value appears at positions: ");
                for (i = 0; i < size; i++) {
                    if (array[i] == searchVal) {
                        printf("%d ", i);
                        found = 1;
                    }
                }
                if (!found) printf("Not found");
                printf("\n");
                break;
            }

            case 4: {
                int pass = 0;
                int sortMode;
                printf("Choose 1 for ascending, 2 for descending: ");
                scanf("%d", &sortMode);
                if (sortMode != 1 && sortMode != 2) {
                    printf("Invalid choice!\n");
                    break;
                }
                for (pass = 0; pass < size - 1; pass++) {
                    for (j = 0; j < size - 1 - pass; j++) {
                        int swap = 0;
                        if (sortMode == 1 && array[j] > array[j + 1]) swap = 1;
                        if (sortMode == 2 && array[j] < array[j + 1]) swap = 1;
                        if (swap) {
                            int temp = array[j];
                            array[j] = array[j + 1];
                            array[j + 1] = temp;
                        }
                    }
                }
                printf("Array after sorting: ");
                for (i = 0; i < size; i++) printf("%d ", array[i]);
                printf("\n");
                break;
            }

            case 5:
                printf("Exiting.\n");
                break;

            default:
                printf("Invalid option!\n");
        }

    } while (option != 5);

    return 0;
}

