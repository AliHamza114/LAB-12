#include <stdio.h>
#include <stdlib.h>   

int main() {

    int n,i;        
    int *arr;     
    printf("How many elements do you want to store? ");
    scanf("%d", &n);

    // Allocate memory for n integers
    arr = (int*) malloc(n * sizeof(int));

    // Check if malloc failed
    if (arr == NULL) {
        printf("Memory allocation failed! Program will exit.\n");
        return 1;   
    }

    // Take user input
    printf("\nEnter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Print the elements
    printf("\nYou entered:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // Free the allocated memory
    free(arr);

    printf("\n\nMemory freed successfully. Program ended.\n");

    return 0;
}

