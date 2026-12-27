class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
        sort(meetings.begin(),meetings.end());

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minheap;

        priority_queue<int,vector<int>,greater<int>>room;
        for(int i=0;i<n;i++){
            room.push(i);
        }
        vector<int>arr(n,0);
        

        int currTime=0;
        int i=0;
        while(i<meetings.size()){

            while(!minheap.empty() && minheap.top().first<=currTime){
                room.push(minheap.top().second);
                minheap.pop();
            }
            if(currTime==meetings[i][0]){
            if(!room.empty()){
                minheap.push({meetings[i][1],room.top()});
                arr[room.top()]++;
                i++;
                room.pop();        
            }
            else{
                auto curr=minheap.top();
                minheap.pop();

                if(curr.first<meetings[i][0]){
                    minheap.push({meetings[i][1],curr.second});
                    arr[curr.second]++;
                }
                else{
                    int extraTimeCal=curr.first-meetings[i][0];
                    extraTimeCal+=meetings[i][1];
                    minheap.push({extraTimeCal,curr.second});
                    arr[curr.second]++;
                }
                i++;
            }
            }
            currTime++;
        }

        int maxxVal=INT_MIN;
        int rm=-1;
        for(int i=0;i<n;i++){
            if(maxxVal<arr[i]){
                maxxVal=arr[i];
                rm=i;
            }
        }
        return rm;
    }
};