#include <stdio.h>

/* NAME: Rishit Agarwal
   REG NO: AP25110070245
*/

// --- 1. CABLE MANAGEMENT (BUBBLE SORT) ---
// Question: Sort TV channel viewing times in ascending order using Bubble Sort.
void bubble_sort_tv_channels() {
    int N, i, j, temp;
    int arr[20];
    printf("\n--- Task 1: Bubble Sort (TV Channels) ---\n");
    printf("Enter number of channels: ");
    scanf("%d", &N);
    printf("Enter viewing times: ");
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }

    // Bubble Sort Logic: Swapping adjacent elements
    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted viewing times: ");
    for (i = 0; i < N; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// --- 2. TRAIN TRACKER (SELECTION SORT) ---
// Question: Sort train tracker numbers in ascending order using Selection Sort.
void selection_sort_train_tracker() {
    int n, i, j, min_idx, temp;
    int nums[100];
    printf("\n--- Task 2: Selection Sort (Train Tracker) ---\n");
    printf("Enter number of train trackers: ");
    scanf("%d", &n);
    printf("Enter tracker numbers: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Selection Sort Logic: Finding the minimum element
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (nums[j] < nums[min_idx]) {
                min_idx = j;
            }
        }
        temp = nums[min_idx];
        nums[min_idx] = nums[i];
        nums[i] = temp;
    }

    printf("Sorted tracker numbers: ");
    for (i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
}

// --- 3. COUNT ELEMENTS (BINARY SEARCH) ---
// Question: Count elements less than or equal to a specific key in a sorted array.
void binary_search_count() {
    int N, i, key, low, high, mid, count = 0;
    int arr[10];
    printf("\n--- Task 3: Binary Search (Count <= Key) ---\n");
    printf("Enter size of array: ");
    scanf("%d", &N);
    printf("Enter sorted elements: ");
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter key to search: ");
    scanf("%d", &key);

    low = 0;
    high = N - 1;
    // Modified Binary Search for range counting
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] <= key) {
            count = mid + 1;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    printf("Count of elements: %d\n", count);
}

// --- 4. TARGET SEARCH (BINARY SEARCH) ---
// Question: Search for a target value in a sorted array and return its index.
void binary_search_target() {
    int N, i, X, low, high, mid, found = 0, index = -1;
    int arr[10];
    printf("\n--- Task 4: Binary Search (Target Index) ---\n");
    printf("Enter size of sorted array: ");
    scanf("%d", &N);
    printf("Enter elements: ");
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter target value X: ");
    scanf("%d", &X);

    low = 0; 
    high = N - 1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == X) {
            index = mid;
            found = 1;
            break;
        } else if (arr[mid] < X) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (found) {
        printf("The target value %d is present at index %d\n", X, index);
    } else {
        printf("The target value %d is not present in the array\n", X);
    }
}

int main() {
    bubble_sort_tv_channels();
    selection_sort_train_tracker();
    binary_search_count();
    binary_search_target();
    return 0;
}