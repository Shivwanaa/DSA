class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<vector<int>>ans;
        auto comp=[](pair<int,pair<int,int>>a,pair<int,pair<int,int>>b){
            return a.first>b.first;
        };
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,decltype(comp)>q(comp);
        set<pair<int,int>>v;
        // v.insert({0,0});
        q.push({nums1[0]+nums2[0],{0,0}});
        while(k-- && q.size()){
            auto fr=q.top();
            q.pop();
            // int sum=fr.first;
            int idx1=fr.second.first;
            int idx2=fr.second.second;
            ans.push_back({nums1[idx1],nums2[idx2]});
            if(idx1+1<nums1.size() && !v.count({idx1+1,idx2})){
                v.insert({idx1+1,idx2});
                q.push({nums1[idx1+1]+nums2[idx2],{idx1+1,idx2}});
            }
            if(idx2+1<nums2.size() && !v.count({idx1,idx2+1})){

                v.insert({idx1,idx2+1});
                q.push({nums1[idx1]+nums2[idx2+1],{idx1,idx2+1}});
            }
        }
        return ans;
    }
};