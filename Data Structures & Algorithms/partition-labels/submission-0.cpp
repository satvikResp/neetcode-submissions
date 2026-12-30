class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int>mymap;
        for(auto it:s){
            mymap[it]++;
        }
        vector<string>ans;
        string str="";

        unordered_map<char,int>curr;
        for(auto it:s){
            str+=it;
            if(curr.find(it)==curr.end()){
                curr[it]=mymap[it];
            }
            curr[it]--;
            
            if(curr[it]==0) {
                curr.erase(it);
            }
            if(curr.size()==0){
                ans.push_back(str);
                str="";
            }
        }
        vector<int>res;
        for(auto it:ans){
            res.push_back(it.size());
        }
        return res;
    }
};
