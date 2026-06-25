#include <stdio.h>

int main() {
    int arr[50], n, i;
    int largest, smallest;

    printf("Enter number of elements (max 50): ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize with first element
    largest = smallest = arr[0];

    // Traverse array to find largest and smallest
    for (i = 1; i < n; i++) {
        if (arr[i] > largest)
            largest = arr[i];
        if (arr[i] < smallest)
            smallest = arr[i];
    }

    printf("Largest element = %d\n", largest);
    printf("Smallest element = %d\n", smallest);

    return 0;
}
