#include <iostream>
using namespace std;

// Check if painters can paint boards with maxTime limit
bool isPossible(int arr[], int n, int k, int maxTime) {
    int painterCount = 1;
    int lengthSum = 0;

    for (int i = 0; i < n; i++) {

        // Single board bigger than limit => impossible
        if (arr[i] > maxTime)
            return false;

        if (lengthSum + arr[i] <= maxTime) {
            lengthSum += arr[i];
        } else {
            painterCount++;
            lengthSum = arr[i];

            if (painterCount > k)
                return false;
        }
    }
    return true;
}

int painterPartition(int arr[], int n, int k) {

    int s = 0;
    int sum = 0;

    for (int i = 0; i < n; i++)
        sum += arr[i];

    int e = sum;
    int ans = -1;

    while (s <= e) {
        int mid = s + (e - s) / 2;

        if (isPossible(arr, n, k, mid)) {
            ans = mid;
            e = mid - 1;   // minimize
        } else {
            s = mid + 1;
        }
    }

    return ans;
}

int main() {

    int arr[] = {5,5,5,5};
    int n = 4;
    int k = 2;

    cout << painterPartition(arr, n, k);

    return 0;
}
