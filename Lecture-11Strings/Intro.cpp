/*
1. What is a String?

String = Sequence of characters

Used to store text

Example: "hello", "rahul", "123"

And If we write Sachin Kumar then it will be treated as 2 strings "Sachin" and "Kumar" because of space and print only Sachin And in cin case if we add space,tab or new line it will be treated as a separator and it will stop reading input at that point. So, if we want to read a full line of text including spaces, we can use the getline function instead of cin.


🔹 2. Ways to Declare String in C++
(A) Using Character Array
char name[] = "Rahul";

Memory structure:

R  a  h  u  l  \0

\0 → Null character (end of string)

(B) Using string (Recommended)
#include <string>

string name = "Rahul";

✔ Easy to use
✔ Safer than char array
✔ Has built-in functions

🔹 3. Input in String
Single Word Input
string name;
cin >> name;

⚠ Stops at space

Full Line Input
string sentence;
getline(cin, sentence);

✔ Takes full sentence

🔹 4. String Indexing
string s = "hello";
Index: 0 1 2 3 4
       h e l l o

Access:

cout << s[0];   // h
cout << s[4];   // o
🔹 5. Important String Functions
Length
s.length();
s.size();
Concatenation
string a = "Hi";
string b = "Rahul";

string c = a + b;
Compare
if(a == b)
Reverse
reverse(s.begin(), s.end());

Need:

#include <algorithm>
🔹 6. Traverse String
for(int i = 0; i < s.length(); i++){
    cout << s[i] << " ";
}

OR

for(char ch : s){
    cout << ch << " ";
}
🔹 7. Convert Case
To Uppercase
for(int i = 0; i < s.length(); i++){
    s[i] = toupper(s[i]);
}
To Lowercase
s[i] = tolower(s[i]);
🔹 8. Difference: string vs char[]
string	char[]
Dynamic	Fixed size
Easy	Manual handling
Built-in functions	No built-in functions
*/

// #include<iostream>
// using namespace std;

// int getLength(char name[]){
//   int count = 0;
//   for(int i = 0; name[i] != '\0'; i++){
//      count++;
//   }
//   return count;
// }

// int main(){
//   char name[20];

//   cout << "Enter your name: ";
//   cin >> name;

//   cout << "Your name us: ";
//   cout << name << endl;

//   cout << "Length of your name is: " << getLength(name)<< endl;
// }

