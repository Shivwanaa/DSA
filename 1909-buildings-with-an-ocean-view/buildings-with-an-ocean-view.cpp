class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        vector<int>ans;
        int mh=0;
        for(int i=heights.size()-1;i>=0;i--){
            if(mh<heights[i]){
                ans.push_back(i);
            }
            mh=max(mh,heights[i]);
        }
        reverse(ans.begin(),ans.end());
        // sort(ans.begin(),ans.end());
        return ans;
    }
};