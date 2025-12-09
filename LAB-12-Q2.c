#include <stdio.h>
#include <stdlib.h>   

int main() {

    int *arr;  
	int i;     
    int size, newSize;
    char choice;
    printf("Enter how many integers you want to store: ");
    scanf("%d", &size);

    //Allocate memory using calloc 
    arr = (int*) calloc(size, sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    //Show initial values (all zeros)
    printf("\nInitial array values (from calloc):\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    //Ask user if they want to enlarge the array
    printf("\n\nDo you want to increase the array size? (y/n): ");
    scanf(" %c", &choice);   // space before %c avoids newline issues

    if (choice == 'y' || choice == 'Y') {

        printf("Enter new total size (must be larger than %d): ", size);
        scanf("%d", &newSize);

        //Resize using realloc
        int *temp = realloc(arr, newSize * sizeof(int));

        //Check if realloc failed
        if (temp == NULL) {
            printf("Reallocation failed! Keeping old array.\n");
            free(arr);  // free old memory
            return 1;
        }

        arr = temp;   // assign resized memory back to arr

        printf("\nEnter values for newly added elements:\n");
        for (i = size; i < newSize; i++) {
            printf("Element %d: ", i + 1);
            scanf("%d", &arr[i]);
        }

        size = newSize; // update size
    }

    // Display updated array
    printf("\nUpdated array values:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    //Free memory
    free(arr);
    printf("\n\nMemory freed successfully. Program ending.\n");

    return 0;
}

