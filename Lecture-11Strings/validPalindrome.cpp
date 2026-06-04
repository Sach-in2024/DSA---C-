Leetcode Problem: Valid Palindrome

class Solution {
private:

    bool valid(char ch){
        if((ch >= 'a' && ch <= 'z') ||
           (ch >= 'A' && ch <= 'Z') ||
           (ch >= '0' && ch <= '9')){
            return true;
        }
        return false;
    }

    char toLowerCase(char ch){
        if(ch >= 'A' && ch <= 'Z'){
            return ch - 'A' + 'a';
        }
        return ch;
    }

    bool checkPalindrome(string a){
        int s = 0;
        int e = a.length() - 1;

        while(s <= e){
            if(a[s] != a[e]){
                return false;
            }
            s++;
            e--;
        }
        return true;
    }

public:
    bool isPalindrome(string s) {

        string temp = "";

        // remove invalid characters
        for(int j = 0; j < s.length(); j++){
            if(valid(s[j])){
                temp.push_back(s[j]);
            }
        }

        // convert to lowercase
        for(int j = 0; j < temp.length(); j++){
            temp[j] = toLowerCase(temp[j]);
        }

        return checkPalindrome(temp);
    }
};


/*
🔹 Step 1: Create empty string temp
temp = ""
🔹 Step 2: Traverse original string
For each character:
    If character is alphanumeric
        Add into temp
🔹 Step 3: Convert temp to lowercase
For each character in temp:
    Convert to lowercase
🔹 Step 4: Check Palindrome (Two Pointer)
s = 0
e = temp.length() - 1

While s <= e:
    If temp[s] != temp[e]
        return false
    s++
    e--
🔹 Step 5: If loop ends
return true
*/