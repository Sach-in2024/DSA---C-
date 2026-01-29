#include<iostream>
using namespace std;

// Pattern 1
// ****
// ****
// ****
// ****
// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   while(i<=n){
//     int j = 1;
//     while(j<=n){
//       cout << "*";
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 2 
// 1 1 1
// 2 2 2
// 3 3 3

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   while(i<=n){
//     int j = 1;
//     while(j<=n){
//       cout << i <<" ";
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 3
// 1 2 3 4
// 1 2 3 4
// 1 2 3 4
// 1 2 3 4

// int main(){
//   int n;
//   cin >> n;
  
//   int i = 1;
//   while(i<=n){
//     int j = 1;
//     while(j<=n){
//       cout << j <<" ";
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 4
// 4 3 2 1
// 4 3 2 1
// 4 3 2 1 
// 4 3 2 1

// int main() {
//     int n;
//     cin >> n;

//     int i = 1;
//     while (i <= n) {
//         int j = n;
//         while (j >= 1) {
//             cout << j << " ";
//             j--;
//         }
//         cout << endl;
//         i++;
//     }

//     return 0;
// }


// Pattern 5
// 1 2 3 4
// 5 6 7 8
// 9 10 11 12
// 13 14 14 16

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   int count = 1;
//   while(i <=n){
//     int j = 1;
//     while(j <= n){
//       cout << count << " ";
//       count++;
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 6
// *
// * *
// * * *
// * * * * 

// int main(){
//   int n;
//   cin >> n;
  
//   int row = 1;
//   while(row<=n){
//     int col = 1;
//     while(col<=row){
//       cout << "* ";
//       col++;
//     }
//     cout << endl;
//     row++;
//   }
// }

// Pattern 7
// 1
// 2 2
// 3 3 3
// 4 4 4 4 

// int main(){
//   int n;
//   cin >> n;
  
//   int row = 1;
//   while(row<=n){
//     int col = 1;
//     while(col<=row){
//       cout << row <<" ";
//       col++;
//     }
//     cout << endl;
//     row++;
//   }
// }

// Pattern 8
// 1
// 2 3
// 3 4 5
// 4 5 6 7
// 5 6 7 8 9

// int main(){
//   int n;
//   cin >> n;

//   int row = 1;
//   while(row<=n){
//     int col = 1;
//     int count = row;
//     while(col<=row){
//       cout << count <<" ";
//       count++;
//       col++;
//     }
//     cout << endl;
//     row++;
//   }
// }

// Pattern 9
// 1
// 2 1
// 3 2 1
// 4 3 2 1

// int main(){
//   int n;
//   cin>>n;

//   int i = 1;
//   while(i<=n){
//     int j = 1;
//     while(j<=i){
//       cout << i-j+1<<" ";
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 10
//  A A A A
//  B B B B
//  C C C C
// D D D D

// int main(){
//   int n;
//   cin >> n;

//   int row = 1;
//   while(row<=n){
//     int col = 1;
//     while(col<=n){
//       char ch='A'+row-1;
//       cout << ch << " ";
//       col++;
//     }
//     cout << endl;
//     row++;
//   }
// }

// Pattern 11
// A B C D
// A B C D
// A B C D
// A B C D

// int main(){
//   int n;
//   cin >> n;

//   int row = 1;
//   while(row<=n){
//     int col = 1;
//     while(col<=n){
//       char ch = 'A' + col - 1;
//       cout << ch << " ";
//       col++;
//     }
//     cout << endl;
//     row++;
//   }
// }

// Pattern 12
//  A B C D 
//  E F G H
//  I J K L
//  M N O P

// int main(){
//   int n;
//   cin >> n;

//   int row = 1;
//   char start ='A';
//   while(row<=n){
//     int col = 1;
//     while(col<=n){
//       cout << start<<" ";
//       start = start + 1;
//       col++;
//     }
//     cout << endl;
//     row++;
//   }
// }

// Pattern 13
// A B C
// B C D
// C D E

// int main(){
//   int n;
//   cin >> n;

//   int row = 0;
//   while(row<n){
//     int col = 0;
//     while(col<n){
//       char start = 'A' + row + col;
//       cout << start <<  " ";
      
//       col++;
//     }
//     cout << endl;
//     row++;
//   }
// }

// Pattern 14
// A
// B B 
// C C C 
// D D D D

// int main(){
//   int n;
//   cin >> n;
//   int row= 1;
//    while(row<=n){
//     int col = 1;
//     while(col<=row){
//       char ch = 'A' + row - 1;
//       cout << ch << " ";
//       col++;
//     }
//     cout << endl;
//     row++;
//    }
// }


// Pattern 15
// A
// B C
// D E F
// G H I J

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   char ch = 'A';
//   while(i<=n){
//     int j = 1;
    
//     while(j<=i){
//       cout << ch <<" ";
//       ch++;
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 16
// A
// B C
// C D E
// D E F G

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   while(i<=n){
//     int j = 1;
//     char ch = 'A' + i + j - 2;
//     while(j<=i){
//       cout << ch << " ";
//       ch++;
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 17
// D
// C D
// B C D
// A B C D

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   while(i<=n){
//     int j = 1;
//     char ch = 'A' + n - i;

//     while(j<=i){
//       cout << ch << " ";
//       ch++;
//       j++;

//     }
//     cout << endl;
//     i++;
//   }

// }

// Pattern 18
//    *
//   **
//  ***
// ****

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   while(i<=n){
//     int space = n - i;
//     while(space){
//       cout << " ";
//       space--;
//     }
//     int j =1;
//     while(j<=i){
//       cout << "*";
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 19 
// * * * *
// * * *
// * *
// *

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   while(i<=n){
//     int j = 1;
//     while(j<=n-i+1){
      
//       cout << "*";
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 20
// ****
//  ***
//   **
//    *

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   while(i<=n){
//     int space = i-1;
//     while(space){
//       cout << " ";
//       space--;
//     }
//     int j = 1;
//     while(j<=n-i+1){
//       cout << "*";
//       j++;
//     }
//     cout << endl;
//     i++;
//   }
// }

// Pattern 21

// int main(){
//   int n;
//   cin >> n;

//   int i = 1;
//   while(i<=n){
//     int space = n-i;
//     while(space){
//       cout << " ";
//       space--;
//     }
//     int j = 1;
//     while(j<=i){
//       cout << j;
//       j++;
//     }
//     int start = i-1;
//     while(start){
//       cout << start;
//       start--;
//     }
//     cout << endl;
//     i++;
//   }
// }


// Pattern 22
// 4
// 1 2 3 4 4 3 2 1 
// 1 2 3 * * 3 2 1
// 1 2 * * * * 2 1
// 1 * * * * * * 1

// int main(){
//   int n;
//   cin >> n;
//   int i = 1;
//   while(i<=n){

//     int j = 1;
//     while(j<=n-i+1){
//       cout << j<<" ";
//       j++;
//     }
//     int star = 1;
//     while(star<=2*(i-1)){
//       cout << "* ";
//       star++;
//     }
//     j = n-i+1;
//     while(j>=1){
//       cout << j<<" ";
//       j--;
//     } 
//     cout << endl;
//     i++;
//   }
// }

// Pattern 23

// 12*****
// 123****
// 1234***
// 12345**
// 123456*
// 1234567

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){
//     for(int j = 1; j <= i; j++){
//       cout << j;
//     }
//     for(int k = 1; k <= n-i; k++){
//       cout << "*";
//     }
//     cout << endl;
//   }
// }

// Pattern 24
//                     1
//                 2       3    2
//         3       4       5    43
// 4       5       6       7    65       4

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){

//     // Print spaces
//     for(int space = 1; space <= n-i; space++){
//       cout <<"\t";
//     }

//     // Print numbers
//     int num = i;
//     for(int j = 1; j <= i; j++){
//       cout <<num++ <<"\t";
//     }
//     // Print decreasing numbers
//     num = num - 2;
//     for(int j = 1; j < i; j++){
//       cout << num-- <<"\t";
//     }
//     cout << endl;
//   }
//   return 0;
// }

// Pattern 25
// 4
// 1
// 2       3
// 4       5       6
// 7       8       9       10

// int main(){
//   int n;
//   cin >> n;

//   int num = 1;
//   for(int i = 1; i <= n; i++){
//     for(int j = 1; j <= i; j++){
//       cout << num++ <<"\t";
//     }
//     cout << endl;
//   }
// }

// Pattern 26
// 5
// 1
// 2       2
// 3       0       3
// 4       0       0       4     
// 5       0       0       0    5

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){

//     for(int j = 1; j <= i; j++){

//       if(j == 1 || j == i){
//         cout << i;
//       } else {
//         cout << 0;
//       }
//       cout << "\t";
//     }
//     cout << endl;
//   }
// }

// Pattern 27
// 4
// 0
// 1       1
// 2       3       5
// 8       13      21      34

// int main(){
//   int n;
//   cin >> n;

//   int a = 0, b = 1;
//   for(int i = 1; i <= n; i++){
//     for(int j = 1; j <= i; j++){
//       cout << a << "\t";
//       int next = a + b;
//       a = b;
//       b = next;
//     }
//     cout << endl;
//   }
// }

// Pattern 28
// 1							1	
// 1	2					2	1	
// 1	2	3			3	2	1	
// 1	2	3	4	4	3	2	1

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){
//     for(int j = 1; j <= i; j++){
//       cout << j <<"\t";
//     }
//     for(int space = 1;
//     space <= 2*(n-i); space++){
//       cout << "\t";
//     }

//     for(int j = i; j >= 1; j--){
//       cout << j << "\t";
//     }
//     cout << endl;
//   }
//   return 0;
// }

// Pattern 29
// 4
// 1
// 1       1
// 1       1       1
// 1       0       0       1  

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){
//     if(i%2 != 0){
//       for(int j = 1; j <= i; j++){
//         cout << "1\t";
//       }
//     }
//     else{
//       cout << "1\t";
//       for(int j = 1; j <= i-2; j++){
//         cout << "0\t";
//       }
//       cout << "1\t";
//     }
//     cout << endl;
//   }
// }

// Pattern 30
// 5
// 1 2 3 4 5 
// 1 2 3 4 *
// 1 2 3 * * *
// 1 2 * * * * *
// 1 * * * * * * *

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){
//     for(int j = 1; j <= n-i+1; j++){
//       cout << j <<" ";
//     }

//     // Print stars
//     int stars = 2*i-3;
//     for(int k = 1; k <= stars; k++){
//       cout << "* ";
//     }
//     cout << endl;
//   }
// }

// Pattern 31
// 5
// 1 2 3 4 5 
// 2 2 3 4 5
// 3 3 3 4 5
// 4 4 4 4 5
// 5 5 5 5 5

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){
//     for(int j = 1; j <= n; j++){
//       if(j < i){
//         cout << i <<" ";
//       } else{
//         cout << j <<" ";
//       }
//     }
//     cout << endl;
//   }
// }

// Pattern 32
// 5
// * * * * * 
// * *   * *
// *       *
// * *   * *
// * * * * *

// int main() {
//     int n;
//     cin >> n;

//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= n; j++) {

//             // Top row or bottom row
//             if (i == 1 || i == n) {
//                 cout << "* ";
//             }
//             // Middle row
//             else if (i == (n + 1) / 2) {
//                 if (j == 1 || j == n) {
//                     cout << "* ";
//                 } else {
//                     cout << "  ";
//                 }
//             }
//             // Upper & lower hollow rows
//             else {
//                 if (j == 1 || j == 2 || j == n - 1 || j == n) {
//                     cout << "* ";
//                 } else {
//                     cout << "  ";
//                 }
//             }
//         }
//         cout << endl;
//     }

//     return 0;
// }

// Pattern 33
// 3
//                 *
//         *       *       *     
// *       *       *       *    *
//         *       *       *     
//                 *

// int main(){
//   int n;
//   cin >> n;

//   // Upper half
//   for(int i = 1; i <= n; i++){

//     // Tabs
//     for(int sp = 1; sp <= n-i; sp++){
//       cout << "\t";
//     }
//     // Stars
//     for(int j = 1; j <= 2*i-1; j++){
//       cout << "*\t";
//     }
//     cout << endl;
//   }

//   // Lower half
//   for(int i = n-1; i >= 1; i--){

//     // Tabs
//     for(int sp = 1; sp <= n-i; sp++){
//       cout << "\t";
//     }
//     // Stars
//     for(int j = 1; j <= 2*i-1; j++){
//       cout << "*\t";
//     }
//     cout << endl;
//   }
// }

// Pattern 34
// 5
//     *****
//    *   *
//   *   *
//  *   *
// *****

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){
//     for(int sp = 1; sp <= n-i; sp++){
//       cout << " ";
//     }
//     for(int j = 1; j <= n; j++){
//       if(i == 1 || i == n || j == 1 || j == n){
//         cout <<"*";
//       } else{
//         cout <<" ";
//       }
//     }
//     cout << endl;
//   }
// }

// Pattern 35
// 3
//                 1
//         2       3       2     
// 3       4       5       4    3
//         2       3       2     
//                 1

// int main(){
//   int n;
//   cin >> n;

//   for(int i = 1; i <= n; i++){
//     for(int sp = 1; sp <= n-i; sp++){
//       cout << "\t";
//     }
//     for(int num = i; num <= 2*i-1; num++){
//       cout << num << "\t";
//     }
//     for(int num = 2*i-2; num >= i; num--){
//       cout << num << "\t";
//     }
//     cout << endl;
//   }
//   for(int i = n-1; i >= 1; i--){
//     for(int sp = 1; sp <= n-i; sp++){
//       cout << "\t";
//     }
//     for(int num = i; num <= 2*i-1; num++){
//       cout << num << "\t";
//     }
//     for(int num = 2*i-2; num >= i; num--){
//       cout << num << "\t";
//     }
//     cout << endl;
//   }
// }

// Pattern 36
// 5                     5 
// 		5 4                 4 5 
// 		5 4 3             3 4 5 
// 		5 4 3 2         2 3 4 5 
// 		5 4 3 2 1     1 2 3 4 5 
// 		5 4 3 2 1 0 0 1 2 3 4 5 
// 		5 4 3 2 1     1 2 3 4 5 
// 		5 4 3 2         2 3 4 5 
// 		5 4 3             3 4 5 
// 		5 4                 4 5 
// 		5                     5

// int main() {
//     int n;
//     cin >> n;

//     for (int i = n; i >= -n; i--) {
//         int x = abs(i);

//         // Left fixed indentation
//         cout << "\t\t";

//         // Left decreasing numbers
//         for (int j = n; j >= x; j--) {
//             cout << j << " ";
//         }

//         // Middle spaces
//         for (int s = 0; s < 2 * x; s++) {
//             cout << "  ";
//         }

//         // Right increasing numbers
//         for (int j = x; j <= n; j++) {
//             cout << j << " ";
//         }

//         cout << endl;
//     }

//     return 0;
// }