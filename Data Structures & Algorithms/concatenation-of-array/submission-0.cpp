class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> res;
        for(const auto &a: nums){
            res.push_back(a);
        }
        for(const auto &a: nums){
            res.push_back(a);
        }
        return res;

    }
};