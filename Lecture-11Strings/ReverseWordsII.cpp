class Solution {
public:
    void reverseWords(vector<char>& s) {
        
        // Step 1: Reverse whole array
        reverse(s.begin(), s.end());
        
        int start = 0;
        
        // Step 2: Reverse each word
        for(int end = 0; end <= s.size(); end++){
            
            if(end == s.size() || s[end] == ' '){
                reverse(s.begin() + start, s.begin() + end);
                start = end + 1;
            }
        }
    }
};