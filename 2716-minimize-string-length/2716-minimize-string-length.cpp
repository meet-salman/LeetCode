class Solution {
public:
    int minimizedStringLength(string s) {
        vector<int> freq(26,0);
        int count =0;

        for(int i = 0; i < s.size(); i++){
            if(freq[s[i]-'a'] == 0){
                count++;
            }
            freq[s[i]-'a']++;
        }

        return count;
    }
};