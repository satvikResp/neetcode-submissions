class Solution {
public:
    int jump(vector<int>& nums) {
        if(nums.size()==1) return 0;
        int maxReach=0;
        int jumps=0;
        int currJumpEnd=0;
        for(int i=0;i<nums.size();i++){
        maxReach=max(maxReach,i+nums[i]);
        if(currJumpEnd==i){
        jumps++;
        if(maxReach>=nums.size()-1) return jumps;
        currJumpEnd=maxReach;

        }
        
        }
        return -1;
    }
};
