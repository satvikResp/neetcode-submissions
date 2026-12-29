class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        int longestLogic1=0; //even -> greater , odd->lesser
        int longestLogic2=0;  //odd ->greater  ,even ->lesser

        int currlen1=0;
        int currlen2=0;
        for(int i=0;i<arr.size()-1;i++){
            if((i+1)%2==0){
                //number is even
                if(arr[i]>arr[i+1]){
                    currlen1++;
                }
                else currlen1=0;
            }
            else{
                if(arr[i]<arr[i+1]){
                    currlen1++;
                }
                else currlen1=0;
            }
            longestLogic1=max(currlen1,longestLogic1);
        }

        for(int i=0;i<arr.size()-1;i++){
            if((i+1)%2==0){
                if(arr[i]<arr[i+1]){
                    currlen2++;
                }
                else currlen2=0;
            }
            else{
                if(arr[i]>arr[i+1]){
                    currlen2++;
                }
                else currlen2=0;
            }
            longestLogic2=max(currlen2,longestLogic2);
        }
        return max(longestLogic1,longestLogic2)+1;

    }
};