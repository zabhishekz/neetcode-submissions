class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int fives = 0;
        int tens = 0;

        for(auto b: bills){
            if(b == 5){
                fives++;
            }
            else if(b == 10){
                tens++;
                if(fives > 0 ){
                    fives--;
                }
                else{
                    return false;
                }
            }
            else{
                if(fives > 0 and tens > 0){
                    fives--;
                    tens--;
                }
                else if(fives >= 3){
                    fives -= 3;
                }
                else{
                    return false;
                }
            }
        }

        return true;
    }
};