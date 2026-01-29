#include <iostream>
#include <unordered_map>
#include <unordered_set>
using namespace std;

bool uniqueOccurrences(int arr[], int n) {
    unordered_map<int, int> freq;

    // Step 1: Count frequency of each element
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    unordered_set<int> seen;

    // Step 2: Check if frequencies are unique
    for (auto it : freq) {
        if (seen.count(it.second)) {
            return false;   // frequency already exists
        }
        seen.insert(it.second);
    }

    return true;
}

int main() {
    int arr[] = {1, 2, 2, 1, 1, 3};
    int n = 6;

    if (uniqueOccurrences(arr, n)) {
        cout << "true";
    } else {
        cout << "false";
    }

    return 0;
}

/*
🧠 Idea (Simple Words)

Numbers ka range fixed hai (-1000 to 1000)

Isliye hash map ki jagah normal array use ki

Frequency repeat hui → false

Nahi hui → true

🔹 Step 1: Frequency Array
int freq[2001] = {0};


👉 Kyun 2001?

Values: -1000 to +1000

Total = 2001 values

👉 Index mapping:

value  -1000 → index 0
value      0 → index 1000
value   1000 → index 2000

Frequency Count
for (int x : arr) {
    freq[x + 1000]++;
}

Dry Run (Input)
arr = [1, 2, 2, 1, 1, 3]

x	index (x+1000)	freq
1	1001	1
2	1002	1
2	1002	2
1	1001	2
1	1001	3
3	1003	1

Result:

1 → 3
2 → 2
3 → 1

🔹 Step 2: Used Array (Frequency Tracking)
bool used[1001] = {false};


👉 used[k] = true
means frequency k already aa chuki hai

🔹 Step 3: Check Frequency Uniqueness
for (int i = 0; i < 2001; i++) {
    if (freq[i] > 0) {


👉 Sirf wahi elements check karo jinki frequency > 0 hai

Duplicate Frequency Check
if (used[freq[i]])
    return false;


👉 Agar ye frequency pehle se used hai
👉 Matlab 2 elements ki frequency same → ❌

Mark Frequency as Used
used[freq[i]] = true;

🧪 Full Dry Run (Step 2)

Frequencies:

1 → 3
2 → 2
3 → 1


Used array:

used[3] = true
used[2] = true
used[1] = true


👉 Koi repeat nahi → ✅
*/