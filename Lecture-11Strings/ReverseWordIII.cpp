/*
Leetcode Problem: Reverse Words in a String III 557

*/

class Solution {
public:
    string reverseWords(string s) {
        
        int start = 0;
        
        for(int i = 0; i <= s.length(); i++){
            
            if(i == s.length() || s[i] == ' '){
                
                reverse(s.begin() + start, s.begin() + i);
                
                start = i + 1;
            }
        }
        
        return s;
    }
};

/*
Step-By-Step Approach
🔹 Step 1: Traverse string

Pointer start = 0

🔹 Step 2: Jab space mile

Reverse substring from start to i-1

🔹 Step 3: Update start
start = i + 1
🔹 Step 4: Last word bhi reverse karna mat bhoolna

Loop end par bhi reverse karna hai
*/