class Solution {
public:
    bool isValid(string s) {
        stack<int>stk;

        for(int i = 0; i<s.size(); i++){
            if(s[i] == '(' || s[i] == '[' || s[i] == '{'){
                stk.push(s[i]);
            } else {
                if(stk.empty()){
                    return false;
                } else {
                    char x = stk.top();
                    stk.pop();
                    if((x == '(' && s[i] == ')') || (x == '[' && s[i] == ']') || (x == '{' && s[i] == '}')){
                        continue;
                    } else {
                        return false;
                    }
                }
            }
        }
        if(stk.empty()) return true;
        return false;
    }
    
};