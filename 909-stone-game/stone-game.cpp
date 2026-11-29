class Solution {
public:
vector<vector<int>>dp;
    bool check(int i,int j,vector<int>& piles,int alice,int s){
        if(i>=j){
            return s-alice<alice?true:false;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        bool front=check(i+1,j,piles,alice+piles[i],s);
        bool back=check(i,j-1,piles,alice+piles[j],s);
        return dp[i][j]=front||back;
    }
    bool stoneGame(vector<int>& piles) {
        int s=0;
        for(auto i:piles){
            s=s+i;
        }
        dp=vector<vector<int>>(piles.size(),vector<int>(piles.size(),-1));
        return check(0,piles.size()-1,piles,0,s);
    }
};