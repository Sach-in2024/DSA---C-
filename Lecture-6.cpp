// Decimal to Binary Conversion

// #include <iostream>
// #include <math.h>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     // Handle the case where input is 0
//     if (n == 0) {
//         cout << "Answer is 0" << endl;
//         return 0;
//     }

//     // Using long long to prevent overflow for larger binary strings
//     long long ans = 0;
//     long long multiplier = 1;

//     while (n != 0) {
//         int bit = n & 1;

//         // Construct the number without using pow()
//         ans = (bit * multiplier) + ans;

//         n = n >> 1;
//         multiplier *= 10; // Shift to the next decimal place
//     }

//     cout << "Answer is " << ans << endl;
//     return 0;
// }

// Binary to Decimal Conversion

// #include <iostream>
// #include <cmath>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter binary number: ";
//     cin >> n;

//     int ans = 0;
//     int i = 0;

//     while (n != 0) {
//         // Get the last digit (either 0 or 1)
//         int digit = n % 10;

//         // If the digit is 1, add 2^i to the answer
//         if (digit == 1) {
//             ans = ans + pow(2, i);
//         }

//         n = n / 10; // Remove the last digit
//         i++;        // Increment the power
//     }

//     cout << "Decimal form: " << ans << endl;
//     return 0;
// }

// #include <iostream>
// #include <cmath>
// using namespace std;    

// int main(){
//     int n;
//     cout<<"Enter a decimal number:";
//     cin>>n;
//     float ans =0;
//     int i=0;
//     while(n>0){
//         int bit = n & 1;
//         ans = (bit * pow(10,i)) + ans;
//         n = n/2; 
//         i++;
      
//     }
//     cout<<"Binary number is :"<< ans <<endl;
// }