#include <iostream>
using namespace std;

// Find pivot (smallest element index)
int getPivot(int arr[], int n) {
    int s = 0;
    int e = n - 1;
    while (s < e) {
        int mid = s + (e - s) / 2;
        if (arr[mid] >= arr[0]) {
            s = mid + 1;
        } else {
            e = mid;
        }
    }
    return s;
}

// Standard binary search in range [start, end]
int binarySearch(int arr[], int start, int end, int key) {
    while (start <= end) {
        int mid = start + (end - start) / 2;
        if (arr[mid] == key)
            return mid;
        else if (key > arr[mid])
            start = mid + 1;
        else
            end = mid - 1;
    }
    return -1;
}

int findPosition(int arr[], int n, int k) {
    int pivot = getPivot(arr, n);

    // If array is not rotated
    if (pivot == 0)
        return binarySearch(arr, 0, n - 1, k);

    // Decide which part to search
    if (k >= arr[pivot] && k <= arr[n - 1])
        return binarySearch(arr, pivot, n - 1, k);
    else
        return binarySearch(arr, 0, pivot - 1, k);
}

int main() {
    int arr[5] = {12, 15, 18, 2, 4};

    cout << "Position of 2 is: " << findPosition(arr, 5, 2) << endl;  // Output: 3
}
