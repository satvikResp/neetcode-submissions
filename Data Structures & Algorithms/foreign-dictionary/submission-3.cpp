class Solution {
public:
    string foreignDictionary(vector<string>& words) {

        unordered_map<char,vector<char>>adj;

        string prev=words[0];
        for(int i=1;i<words.size();i++){
            string neww=words[i];
              string prefix_prev;
                string prefix_neww;
            int j=0;

        while(j<prev.size() && j<neww.size()){
            if(prev[j]!=neww[j]){
                adj[prev[j]].push_back(neww[j]);
                break;
            }
            j++;
        }

        if(j==neww.size() && prev.size()>neww.size())
            return "";
            prev=neww;
        }

        unordered_map<char,int>indegree;  //char->degree
        unordered_map<char, bool> visited;
        for(auto word:words){
        for(auto ch:word){
            indegree[ch]=0;
            }
        }
        for(auto it:adj){
        for(auto ngbr:it.second){
        indegree[ngbr]++;
            }
        }

        for(auto it : indegree) {
            visited[it.first] = false;
        }   
        queue<char>q;

        for(auto it:indegree){
            if(it.second==0){
                q.push(it.first);
                visited[it.first]=true;
            }
        }


        string ans="";
        
        while(!q.empty()){
            auto node=q.front();
            ans+=q.front();
            q.pop();

            for(auto ngbr:adj[node]){
                indegree[ngbr]--;
                if(visited[ngbr]==false){
                    if(indegree[ngbr]==0)
                    q.push(ngbr);
                }
            }
        }
        if(ans.size()!=indegree.size()) return "";
        return ans;
    }
};
