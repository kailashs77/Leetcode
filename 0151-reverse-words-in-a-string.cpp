class Solution {
public:
    string reverseWords(string s) {
                int n = s.length();
        string ans = "";
        
        // Step 1: Reverse the entire string
        reverse(s.begin(), s.end());
        
        // Step 2: Extract and reverse individual words
        for (int i = 0; i < n; i++) {
            string word = "";
            
            // Collect characters until a space or end of string is reached
            while (i < n && s[i] != ' ') {
                word += s[i];
                i++;
            }
            
            // If a valid word was found, reverse it to restore original spelling
            if (word.length() > 0) {
                reverse(word.begin(), word.end());
                ans += " " + word;
            }
        }
        
        // Step 3: Remove the leading space added during concatenation
        return ans.substr(1);
    }
};
