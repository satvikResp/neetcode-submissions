class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
       unordered_set<string>deadend(deadends.begin(),deadends.end());
       unordered_set<string> visited;

       if (deadend.count("0000")) return -1;

       queue<string>q;
       q.push("0000");
       visited.insert("0000");

       int steps = 0;

       while(!q.empty()){
        int n=q.size();

        for(int i=0;i<n;i++){
        string curr=q.front();
        q.pop();
        
                if (curr == target) {
                    return steps;
                }
        for(int i=0;i<curr.size();i++){
            //up
            string up=curr;
            string down=curr;
            up[i]=(up[i] - '0' +1 )%10 +'0';
            //down
            int digit = down[i] - '0';
            digit = (digit + 9) % 10;
            down[i] = digit + '0';

            if (!deadend.count(up) && !visited.count(up)) {
                        visited.insert(up);
                        q.push(up);
                    }

            if (!deadend.count(down) && !visited.count(down)) {
                        visited.insert(down);
                        q.push(down);
                    }

            }
       } 
       steps++;
    }
    return -1;
    }
};