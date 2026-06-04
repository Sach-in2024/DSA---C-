#include <iostream>
using namespace std;

int main() {
    int a[4] = {2, 0, 6, 4};

    int maxValue = a[0];   // initialize with first element

    for (int i = 1; i < 4; i++) {
        if (a[i] > maxValue) {
            maxValue = a[i];
        }
    }

    cout << "Maximum value is: " << maxValue << endl;

    return 0;
}

// #include<iostream>
// #include<climits>
// #include<algorithm>
// using namespace std;

// int main(){
//     int a[4] = {2, 0, 6, 4};

//     int maxValue = INT_MIN;
//     for(int i = 0; i < 4; i++){
//         maxValue = max(maxValue,a[i]);
//     }
//     cout << maxValue;
// }