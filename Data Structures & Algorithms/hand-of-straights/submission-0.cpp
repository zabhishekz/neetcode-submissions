class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size() % groupSize != 0){
            return false;
        }
        unordered_map<int,int> um;
        for(auto h: hand){
            um[h]++;
        }

        sort(hand.begin(),hand.end());

        for(auto card: hand){
            if(um[card] > 0 ){
                for(int i = card; i < card+groupSize; i++){
                    if(um[i] == 0){
                        return false;
                    }
                    um[i]--;
                }
            }
        }
        return true;
    }
};
