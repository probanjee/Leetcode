class Solution {
public:
vector<vector<vector<int>>>dp;
int solve(vector<int>& num , int idx , bool flag , bool cold){
    if(idx >= num.size())return 0;
    if(cold){
        return dp[idx][flag][cold]= solve(num , idx+1 , true , false) ;
    }
    if(dp[idx][flag][cold] != -1)return dp[idx][flag][cold];
    if(flag){
        int buy = solve(num , idx+1 , false , false) - num[idx];
        int notbuy = solve(num , idx +1 , true , false);
        return dp[idx][flag][cold]= max(buy , notbuy);
    }else{
        int sell = solve(num , idx+1 , true , true) + num[idx];
        int hold = solve(num , idx+1 , false , false);
        return dp[idx][flag][cold]= max(hold , sell);
    }
}
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        dp.assign(n , vector<vector<int>>(2 , vector<int>(2,-1)));
        return solve(prices , 0 , true , false);
    }
};