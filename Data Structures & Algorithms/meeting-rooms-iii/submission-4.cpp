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
       
//khtm meeting hori hai to room khali kro 
        while(!minheap.empty() && minheap.top().first<=meetings[i][0]){
                room.push(minheap.top().second);
                minheap.pop();
        }
//room khali nhi hai to 
        if(room.empty()){
            auto curr=minheap.top();
            minheap.pop();

        //as room khali nhi tha to time aage kro and duration bhi badhao
        int duration=meetings[i][1] - meetings[i][0]; //ye jo hai delayed time aaya
        duration+=curr.first;   //delyaed ko end time me dalke duration bdha di
        minheap.push({duration,curr.second});
        arr[curr.second]++;        
        }
        else{
//room khali hai 
        //to simply daal skte hai
        minheap.push({meetings[i][1],room.top()});
        arr[room.top()]++;
        room.pop();
        }
        i++;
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