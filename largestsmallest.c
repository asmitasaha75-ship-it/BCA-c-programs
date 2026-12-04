#include <stdio.h>
#include <limits.h>

int main() {
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Please enter at least 2 elements to find second largest and second smallest.\n");
        return 0;
    }

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = INT_MIN, secondLargest = INT_MIN;
    int smallest = INT_MAX, secondSmallest = INT_MAX;

    for (i = 0; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
        if (arr[i] < smallest) {
            secondSmallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < secondSmallest && arr[i] != smallest) {
            secondSmallest = arr[i];
        }
    }

    if (secondLargest == INT_MIN) {
        printf("All elements are equal; no distinct second largest element exists.\n");
    } else {
        printf("Second largest element: %d\n", secondLargest);
    }

    if (secondSmallest == INT_MAX) {
        printf("All elements are equal; no distinct second smallest element exists.\n");
    } else {
        printf("Second smallest element: %d\n", secondSmallest);
    }

    return 0;
}
