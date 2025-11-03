#include <stdio.h>

int main() {
    int i, j;
    int number[10] = {0};
    int n;
    int choice;

    
    printf("Enter length (0..10): ");
    scanf("%d", &n);
   

    for (i = 0; i < n; i++) {
        printf("enter number a[%d]: ", i);
        scanf("%d", &number[i]);
    }

    
    do {
        printf("\n1. Add a new value to the array.\n");
        printf("2. Delete any position in the array.\n");
        printf("3. Allow the user to input a search value and print its positions.\n");
        printf("4. Sort the array in ascending or descending order.\n");
        printf("5. Exit.\n");
        printf("please choice!: ");
        scanf("%d", &choice);

        switch (choice) {
            
            case 1: {
                  int j;
                  int addnumber, where;

                  printf("enter number: ");
                  scanf("%d", &addnumber);
                  printf("enter where number: ");
                  scanf("%d", &where);

    
              for (j = n; j > where; j--) {
                  number[j] = number[j - 1];
    }

                 number[where] = addnumber;
                 n++;

                 printf("\nenter late: ");
                  for (i = 0; i < n; i++) 
              	printf("%d ", number[i]);
                printf("\n");
            break;
}

            
            case 2: {
                int j;
                int where;
                printf("Enter the position to delete. (0..%d): ", n - 1);
                scanf("%d", &where);
                
                for (j = where; j < n - 1; j++) {
                    number[j] = number[j + 1];
                }
                n--;

                printf("Array after deletion: ");
                for (i = 0; i < n; i++) 
				printf("%d ", number[i]);
                printf("\n");
                break;
            }

            
            case 3: {
                int x, found = 0;
                printf("enter x: ");
                scanf("%d", &x);
                printf("x appears at the position: ");
                for (i = 0; i < n; i++) {
                    if (number[i] == x) {
                        printf("%d ", i);
                        found = 1;
                    }
                }
                if (!found) printf("no");
                printf("\n");
                break;
            }

            
            case 4: {
            	int j;
                int pass =0;
                int mode;
                printf("slect 1 : ");
                scanf("%d", &mode);
                if (mode != 1 && mode != 2) {
                    printf("please no choice!\n");
                    break;
                }
                for ( pass = 0; pass < n - 1; pass++) {
                    for ( j = 0; j < n - 1 - pass; j++) {
                        int need = 0;
                        if (mode == 1 && number[j] > number[j + 1]) need = 1;
                        if (mode == 2 && number[j] < number[j + 1]) need = 1;
                        if (need) {
                            int t = number[j];
                            number[j] = number[j + 1];
                            number[j + 1] = t;
                        }
                    }
                }
                printf("The array after sorting: ");
                for (i = 0; i < n; i++) printf("%d ", number[i]);
                printf("\n");
                break;
            }

            case 5:
                printf("Exit.\n");
                break;

            default:
                printf("no please!\n");
        }

    } while (choice != 5);

    return 0;
}
