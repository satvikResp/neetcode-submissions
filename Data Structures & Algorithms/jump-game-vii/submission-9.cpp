class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {
        int n=s.size()-1;
        if(s[n]=='1')return false;

        vector<bool>visited(s.size(),false);
        queue<int>q;

        q.push(0);
        visited[0]=true;

        int i=0;
        int farthest = 0;
        while(!q.empty()){

            int i = q.front();
            q.pop();

            int start = max(i + minJump, farthest + 1);
            int end=min(i+maxJump,n);

            for(int j=start;j<=end;j++){
                if(s[j]=='0'){
                    if(j==n) return true;
                if(!visited[j]){
                visited[j]=true;
                q.push(j);
                }
                }
            }
            farthest=max(farthest,min(i+maxJump,n));
            
        }
        return false;
    }
};