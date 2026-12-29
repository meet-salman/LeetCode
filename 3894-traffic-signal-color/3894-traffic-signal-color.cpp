class Solution {
public:
    string trafficSignal(int timer) {
        
        vector<string> dp(1001);
        dp[0] = "Green";
        dp[1] = "Invalid";
        dp[30] = "Orange";
        dp[31] = "Red";
        dp[91] = "Invalid";

        for(int t = 1; t <= timer; t++){
            if(!dp[t].empty()) continue;

            dp[t] = dp[t-1];
        }
        return dp[timer];
        
    }
};