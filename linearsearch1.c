// linear search
#include <stdio.h>

int main() {
    int i, n, flag = 0, a, x;

    printf("enter the array size \n");
    scanf("%d", &n);

    int arr[n];

    printf("\n enter the array elements \n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("enter the number to be searched \n");
    scanf("%d", &a);

    for (i = 0; i < n; i++) {
        if (arr[i] == a) {
            flag = 1;
            x = i;
        }
    }

    if (flag == 1) {
        printf("\n yes the number is present at: %d", x + 1);
    }
    else {
        printf("\n no the number is not present");
    }

    return 0;
}
