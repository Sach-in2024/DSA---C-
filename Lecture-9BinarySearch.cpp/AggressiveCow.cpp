#include <iostream>
#include <algorithm>
using namespace std;

// Check if we can place cows with at least dist distance
bool isPossible(int arr[], int n, int k, int dist) {

    int cowCount = 1;   // first cow at first stall
    int lastPos = arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] - lastPos >= dist) {
            cowCount++;
            lastPos = arr[i];

            if (cowCount == k)
                return true;
        }
    }

    return false;
}

int aggressiveCows(int arr[], int n, int k) {

    sort(arr, arr + n);

    int s = 0;
    int e = arr[n - 1] - arr[0];
    int ans = -1;

    while (s <= e) {

        int mid = s + (e - s) / 2;

        if (isPossible(arr, n, k, mid)) {
            ans = mid;
            s = mid + 1;   // try bigger distance
        } else {
            e = mid - 1;
        }
    }

    return ans;
}

int main() {

    int arr[] = {4,3,1,5,6};
    int n = 5;
    int k = 2;

    cout << aggressiveCows(arr, n, k);

    return 0;
}