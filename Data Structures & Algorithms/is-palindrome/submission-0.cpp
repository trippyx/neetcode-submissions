class Solution {
public:
    bool isPalindrome(string s) {
        string trimNum = "";
        for(int i = 0;i<s.length();i++) {
            if(isalnum(s[i])){
                trimNum += tolower(s[i]);
            }
        }
        int l = trimNum.length();
        for(int i=0;i<l/2;i++) {
            if(trimNum[i] != trimNum[l-1-i]) {
                return false;
            }
        }

        return true;
    }
};
