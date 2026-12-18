class Solution {
public:
    int longestPalindrome(string s) {
        if(s.size() == 1) return 1;
        unordered_map<char, int> mp;

        for(auto ch : s){
            mp[ch]++;
        }

        int lp = 0;
        for(auto& [key, value] : mp){
            if(value & 1)
                lp += (value/2)*2;
            else
                lp += value;
            value = value % 2;
        }

        for(auto& [key, value] : mp){
            if(value == 1){
                lp += 1;
                break;
            }
        }

        return lp;
    }
};