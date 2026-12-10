class Solution {
public:
    char repeatedCharacter(string s) {
        vector<char> freq(26, 0);

        char letter;
        for(int i = 0; i < s.size(); i++){
            if(freq[s[i]-97] != 0){
                letter = s[i];
                break;
            }
            freq[s[i]-97]++;
        }
        return letter;
    }
};