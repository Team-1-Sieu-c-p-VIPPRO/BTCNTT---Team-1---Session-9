#include <stdio.h>

int main() {
    int arr[10], n, choice, i, value, pos;
	int j; 
    printf("Enter number of elements (max 10): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
    }

    do {
        printf("\nMenu:\n");
        printf("1. Add value\n");
        printf("2. Delete by position\n");
        printf("3. Search value\n");
        printf("4. Sort ascending/descending\n");
        printf("5. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (n >= 10) {
                printf("Array is full!\n");
            } else {
                printf("Enter value: ");
                scanf("%d", &value);
                arr[n++] = value;
            }
        } else if (choice == 2) {
            printf("Enter position to delete: ");
            scanf("%d", &pos);
            if (pos >= 0 && pos < n) {
                for (i = pos; i < n - 1; i++)
                    arr[i] = arr[i + 1];
                n--;
            } else {
                printf("Invalid position!\n");
            }
        } else if (choice == 3) {
            printf("Enter value to search: ");
            scanf("%d", &value);
            int found = 0;
            for (i = 0; i < n; i++) {
                if (arr[i] == value) {
                    printf("Found at position %d\n", i);
                    found = 1;
                }
            }
            if (!found) printf("Not found!\n");
        } else if (choice == 4) {
            printf("1. Ascending\n2. Descending\nChoose: ");
            scanf("%d", &value);
            for (i = 0; i < n - 1; i++) {
                for ( j = i + 1; j < n; j++) {
                    if ((value == 1 && arr[i] > arr[j]) || (value == 2 && arr[i] < arr[j])) {
                        int temp = arr[i];
                        arr[i] = arr[j];
                        arr[j] = temp;
                    }
                }
            }
            printf("Sorted array: ");
            for (i = 0; i < n; i++) printf("%d ", arr[i]);
            printf("\n");
        }
    } while (choice != 5);

    return 0;
}

