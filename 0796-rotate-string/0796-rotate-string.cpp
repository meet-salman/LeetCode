class Solution {
public:
    bool rotateString(string s, string goal) {

        int n = s.size(), m = goal.size();
        
        if(n != m) return false;

        int i = 0, j = 1;

        while(j < n*2){

            if(goal[i] == s[j%n]){
                i++;
                j++;
            } 
            else{
                j = j - i + 1;
                i = 0;                
            }
            
            if (i == m) return true;
        }

        return (i == m);
    }
};