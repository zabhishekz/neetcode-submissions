class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans = 0;
        int i = 0;
        int j = 0;
        unordered_map<char, int> um;
        while( j < s.length()){
            um[s[j]]++;

            if(um.size() == j-i+1){
                ans = max(ans, j-i+1);
            }

            while(um.size() < j-i+1){
                um[s[i]]--;
                if(um[s[i]] == 0){
                    um.erase(s[i]);
                }
                i++;
            }
            j++;
        }
        return ans;
    }
};
