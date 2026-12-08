class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int res = nums[0];
        for(int i = 0; i < nums.size(); i++){
            int cursum = 0;
            for(int j = i; j < i+nums.size(); j++){
                cursum += nums[j%nums.size()];
                res = max(res, cursum);
            }
        }
        return res;
    }
};