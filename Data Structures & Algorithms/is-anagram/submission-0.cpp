class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<int,int> smp;
        for(int i=0;i<s.length();i++) {
            smp[s[i]]++;
        }

        for(int i=0;i<t.length();i++) {
            smp[t[i]]--;
        }

        for(int i=0;i<t.length();i++) {
            if(smp[t[i]] == 0) {
                smp.erase(t[i]);
            }
        }

        return smp.size() == 0;
    }
};
