#include <stdio.h>

int main() {
    int a[10];        // M?ng t?i ða 10 ph?n t?
    int n = 0;        // S? ph?n t? hi?n có trong m?ng
    int choice;       // Bi?n ch?n menu

    // --- Nh?p ð? dài và giá tr? ban ð?u ---
    printf("Enter array length (max 10): ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {
        printf("Invalid length! Must be between 1 and 10.\n");
        return 0;
    }

    printf("Enter %d elements:\n", n);
    int i = 0; 
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    // --- Menu ch?c nãng ---
    do {
        printf("\n===== MENU =====\n");
        printf("1. Add new value\n");
        printf("2. Delete by position\n");
        printf("3. Search value\n");
        printf("4. Sort array\n");
        printf("5. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        // 1?? Thêm giá tr? m?i vào m?ng
        case 1: {
            if (n >= 10) {
                printf("Array is full! Cannot add more.\n");
                break;
            }
            int x;
            printf("Enter value to add: ");
            scanf("%d", &x);
            a[n++] = x;
            printf("Added successfully. Current array: ");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
            break;
        }

        // 2?? Xóa ph?n t? ? v? trí b?t k?
        case 2: {
            if (n == 0) {
                printf("Array is empty!\n");
                break;
            }
            int pos;
            printf("Enter position to delete (0 - %d): ", n - 1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= n) {
                printf("Invalid position!\n");
                break;
            }
            for (i = pos; i < n - 1; i++) a[i] = a[i + 1];
            n--;
            printf("Deleted successfully. Current array: ");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
            break;
        }

        // 3?? T?m ki?m giá tr?
        case 3: {
            if (n == 0) {
                printf("Array is empty!\n");
                break;
            }
            int x, found = 0;
            printf("Enter value to search: ");
            scanf("%d", &x);
            for (i = 0; i < n; i++) {
                if (a[i] == x) {
                    printf("Found %d at index %d\n", x, i);
                    found = 1;
                }
            }
            if (!found) printf("Value not found!\n");
            break;
        }

        case 5:
            printf("Exiting program... Goodbye!\n");
            break;

        default:
            printf("Invalid choice! Please enter 1–5.\n");
        }

    } while (choice != 5);

    return 0;
}

