class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int ml=1e9;
        // unordered_map<int,int>m;
        // m[0]=1;
        int j=0,s=0;
        for(int i=0;i<nums.size();i++){
            s=s+nums[i];
            while(s>=target){
                s=s-nums[j];
                ml=min(ml,i-j+1);
                j++;
            }
        }
        if(ml==1e9){
            return 0;
        }
        return ml;
    }
};