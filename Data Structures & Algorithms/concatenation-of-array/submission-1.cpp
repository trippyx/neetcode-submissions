class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> data = nums;
        for(auto i:nums) {
            data.push_back(i);
        }
        return data;
    }
};