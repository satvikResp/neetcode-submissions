class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total=0;
        for(int i=0;i<gas.size();i++){
            total+=gas[i]-cost[i];
        }
        if(total<0)  
        return -1;

        int start=0;
        int fuel=0;
        for(int i=0;i<gas.size();i++){
             fuel+=gas[i]-cost[i];

            if(fuel<0) {
                fuel=0;
                start=i+1;
            }   
        }
        return start;
    }
};
