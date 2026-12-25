class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> um;
        vector<int> res;
        for(int num: nums){
            um[num]++;
        }
        for(auto &a : um){
            if(a.second > nums.size()/3){
                res.push_back(a.first);
            }
        }
        return res;
    }
};