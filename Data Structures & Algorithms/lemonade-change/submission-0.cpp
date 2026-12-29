class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int ten=0;
        int five=0;
        
            
        for(auto it: bills){
            if(it==5){
                five++;
                continue;
            }
            else if(it==10){
                if(five == 0) return false;
                five--;
                ten++;
            }
            else{
                if(ten>=1 && five>=1){
                    ten--;
                    five--;
                }
                else{
                    if(five < 3) return false;
                    five-=3;
                }
            }
        }
        return true;
    }
};