class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> us;
        for(auto num : nums){
            if(us.count(num)){
                return true;
            }
            else{
                us.insert(num);
            }
        }
        return false;
    }
};