class Solution {
public:
    string removeStars(string s) {
        // stack<int> st;
        // for(auto ch : s){
        //     if(ch == '*' && !st.empty()) st.pop();
        //     else st.push(ch);
        // }
        // string res = "";
        // while(!st.empty()){
        //     res += st.top();
        //     st.pop();
        // }
        // reverse(res.begin(), res.end());
        // return res;

        // --------------------------------

        // string res = "";
        // for (auto ch : s) {
        //     if (ch == '*' && !res.empty()) {
        //         res.pop_back();
        //     } else {
        //         res += ch;
        //     }
        // }
        // return res;

        // --------------------------------

        int r = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '*') r--;
            else{
                s[r] = s[i];
                r++;
            }
        }
        return s.substr(0, r);

    }
};