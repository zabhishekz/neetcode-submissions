class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(int i = 0; i < nums.size(); i++){
            if(mp.count(nums[i])){
                int idx = mp[nums[i]];
                if(i - idx <= k){
                    return true;
                }
                else{
                    mp[nums[i]] = i;
                }
            }
            else{
                mp[nums[i]] = i;
            }
        }

        return false;
    }
};