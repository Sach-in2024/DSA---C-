/*🔹 SWITCH STATEMENT IN C++
📌 Definition

The switch statement is a selection control structure used to execute one block of code out of many, based on the value of a single expression.

It is mainly used as an alternative to multiple if–else statements when we compare one variable with many constant values.

📌 Syntax
switch(expression) {
    case constant1:
        // code
        break;

    case constant2:
        // code
        break;

    ...

    default:
        // code
}

📌 How switch Works

The expression is evaluated once

Its value is compared with each case

If a match is found → that block executes

break stops execution from falling into other cases

If no case matches → default executes

📌 Rules of switch

✔ Expression must be:

int, char, or enum

❌ float, double, string not allowed

✔ case value must be:

Constant (not variable)

Unique

✔ break is optional but recommended

✔ default is optional

📌 Example 1: Simple switch
#include <iostream>
using namespace std;

int main() {
    int day = 3;

    switch(day) {
        case 1:
            cout << "Monday";
            break;
        case 2:
            cout << "Tuesday";
            break;
        case 3:
            cout << "Wednesday";
            break;
        default:
            cout << "Invalid day";
    }
    return 0;
}

Output:
Wednesday

📌 Example 2: switch without break (Fall-through)
#include <iostream>
using namespace std;

int main() {
    int x = 1;

    switch(x) {
        case 1:
            cout << "One ";
        case 2:
            cout << "Two ";
        case 3:
            cout << "Three ";
    }
    return 0;
}

Output:
One Two Three


👉 Because no break, execution continues to next cases.
*/

// #include<iostream>
// using namespace std;

// int main(){
//   char ch = 'a';

//   cout << endl;
//   switch(ch){

//     case 1: cout << "First" << endl;
//     break;

//     case 'a': cout << "Character one" << endl;
//     break;

//     // Not Neccessary 
//     default: cout << "Default" << endl;
//   }
//   cout << endl;
//   return 0;
// }


// When continue is not allowed in switch case

/*
switch(x) {
    case 1:
        cout << "One";
        continue;   // ❌ ERROR
}
*/

// When is allowed

/*
#include <iostream>
using namespace std;
int main() {
    for(int i = 1; i <= 3; i++) {
        switch(i) {
            case 1:
                cout << "One ";
                continue;   // ✔ valid (continues the LOOP)
            case 2:
                cout << "Two ";
                break;
            case 3:
                cout << "Three ";
        }
    }
}
    One Two Three

*/


