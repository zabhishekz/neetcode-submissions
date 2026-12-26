class Solution {
public:
    bool isValid(string s, int l , int r){
        while (l < r) {
            if (s[l] != s[r]) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int i = 0;
        int j = s.length()-1;
        while(i < j){
            if(tolower(s[i]) != tolower(s[j])){
                return isValid(s,i,j-1) or isValid(s,i+1,j);
            }
            else{
                i++;
                j--;
            }
        }
        return true;
    }
};