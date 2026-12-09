class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        int maxFreq = INT_MIN;
        int maxNum = INT_MIN;
        for(auto i : nums) {
            mp[i]++;
        }

        for(auto i:mp) {
            if(i.second >= maxFreq) {
                maxNum = i.first;
                maxFreq = i.second;
            }
        }
        return maxNum;
    }
};