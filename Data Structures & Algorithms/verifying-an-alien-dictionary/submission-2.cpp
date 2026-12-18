class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        vector<int>correct_order(26,0);
        for(int i=0;i<order.size();i++){
            correct_order[order[i]-'a']=i;
        }
        vector<string>temp=words;
        sort(temp.begin(),temp.end(),[&](string a,string b){
            for(int i=0;i<min(a.size(),b.size());i++){
            if(correct_order[a[i]-'a'] < correct_order[b[i]-'a'])
            return true;
            if(correct_order[a[i]-'a'] > correct_order[b[i]-'a'])
            return false;
            }
            
            return a.size()<b.size();
        });
        if(temp==words)return true;
        return false;
    }
};