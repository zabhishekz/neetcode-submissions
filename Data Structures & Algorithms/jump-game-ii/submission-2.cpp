class Solution {
public:
    int rec(vector<int>& nums, int i, vector<int>& dp){
        if(i == nums.size()-1){
            return 0;
        }
        else if(nums[i] == 0){
            return dp[i] = 1e9;
        }
        else if (dp[i] != -1){
            return dp[i];
        }
        int fin = 1e9;
        int end =  min((int)nums.size()-1, i+nums[i]);
        for(int j = i+1; j <= end; j++){
            fin = min(fin, 1 + rec(nums, j, dp));
        }
        return dp[i] = fin;
    }
    int jump(vector<int>& nums) {
        vector<int>dp(nums.size()+1, -1);
        return rec(nums, 0, dp);
    }
};
