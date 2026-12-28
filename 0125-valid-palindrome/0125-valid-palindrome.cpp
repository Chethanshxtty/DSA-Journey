class Solution {
public:
    bool isPalindrome(string s) {
        string cleaned;
        for(auto x:s){
            if(isalnum(x)){
                cleaned += tolower(x);
            }
        }   
        string reversed = cleaned;

        reverse(reversed.begin(), reversed.end());
        return reversed == cleaned;
    }
};