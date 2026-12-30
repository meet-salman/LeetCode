class Solution {
public:
    string removeDuplicates(string s, int k) {
        string res;
        vector<int> count;

        for (char c : s) {
            if (!res.empty() && res.back() == c) {
                count.push_back(count.back() + 1);
            } else {
                count.push_back(1);
            }

            res.push_back(c);

            if (count.back() == k) {
                res.resize(res.size() - k);
                count.resize(count.size() - k);
            }
        }

        return res;
    }
};