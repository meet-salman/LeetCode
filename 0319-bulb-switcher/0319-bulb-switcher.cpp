class Solution {
public:
    int bulbSwitch(int n) {
        int on = 0;
        long long bulb = 1;

        while(bulb * bulb <= n){
            on++;
            bulb++;
        }

        return on;
    }
};