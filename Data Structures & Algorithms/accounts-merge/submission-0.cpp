
class DSU{
public:
    vector<int>parent;
    vector<int>rank;

    DSU(int n){
        parent.resize(n);
        rank.resize(n,0);

        for(int i=0;i<n;i++){
            parent[i]=i;
        }
    }

    int find(int node){
        if(node==parent[node]) return node;

        return parent[node]=find(parent[node]);
    }

    void Union(int x, int y) {

        int x_parent = find(x);
        int y_parent = find(y);

        if(x_parent == y_parent) {
            return;
        }

        if(rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        }
        else if(rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        }
        else {//rank equal hai 
            //ksii ko bhi parent bana do
            parent[y_parent] = x_parent;
            // and jsiko parent bnaya uska rank +1 krdo
            rank[x_parent]++;
        }
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {

        DSU dsu(accounts.size());

        unordered_map<string,int> emailtoAccID;

        for(int i=0;i<accounts.size();i++){

            for(int j=1;j<accounts[i].size();j++){

                string email=accounts[i][j];

                if(emailtoAccID.find(email)==emailtoAccID.end()){
                    emailtoAccID[email]=i;
                }
                else{
                    // ye email already exist krti hai map me,
                    // so mtlb same person hi hai dono,
                    // to phir unpe union lgao
                    dsu.Union(i,emailtoAccID[email]);
                }
            }
        }

        unordered_map<int, vector<string>> merged;

        //bache hue Email ko uske ultimate parent ke group mein daal rahe hain.
        for(auto it:emailtoAccID){

            auto email=it.first;
            auto account=it.second;

            int root=dsu.find(account); //parent nikal rhe hai

            //us parent me email daldiya
            merged[root].push_back(email);
        }

        //ab hamare paas info ase hai stored
        //merged[0] = {a@mail.com,b@mail.com....}
        //aur isko {name,all emails sorted order} format me krna hai

        vector<vector<string>>ans;

        for(auto it:merged){

            string name=accounts[it.first][0];

            vector<string> emails = it.second;

            sort(emails.begin(), emails.end());

            vector<string> temp;
            temp.push_back(name);

            for(auto email:emails){
                temp.push_back(email);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};
