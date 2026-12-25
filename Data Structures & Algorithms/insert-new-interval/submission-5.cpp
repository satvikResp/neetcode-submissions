class Solution {
public:
vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>>ans;
        sort(intervals.begin(),intervals.end());
        for(auto &it:intervals){
            if(!ans.empty() && ans.back()[1]>=it[0]){ //merge
                ans.back()[1]=max(ans.back()[1],it[1]);
            }
            else{//push
            ans.push_back(it);
            }
        }
        return ans;
    }
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        if(intervals.size()==0)return {newInterval};
        vector<vector<int>>ans;
        bool check =false;
        int i=0;
        for(;i<intervals.size();i++){
            //find kr ki komse interval se overlap krra hai given interval

            if(intervals[i][1]>=newInterval[0]){
                //yhan overlap krrha hai 

                //phle check kr ki interval alg ban skta hai ---- 
                if(newInterval[0]<intervals[i][0] && newInterval[1]<intervals[i][1]){
                    //phle dalega 
                    ans.push_back(newInterval);
                    //now next one
                    ans.push_back(intervals[i]);
                    check=true;
                    break;
                }
                else{
                //agar nhi ban skta to merge kr
                check=true;
                auto nayainterval={min(intervals[i][0],newInterval[0]),max(intervals[i][1],newInterval[1])};
                ans.push_back(nayainterval);
                break;
                }

            }

            //nhi overlap to as it is dalde ans me
            ans.push_back(intervals[i]);
        }
        if(i<intervals.size())
        i++;
        ans.insert(ans.end(),intervals.begin()+i,intervals.end());
        //agar last me dalna hoga to dalo
        if(!check){
            ans.push_back(newInterval);
        }

        //now merge overlapping intervals

        vector<vector<int>>result;
        result=merge(ans);
        return result;
    }
};
