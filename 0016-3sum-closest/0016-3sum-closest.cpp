class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int res, dist = INT_MAX;
        int n = nums.size();

        for(int i = 0; i < n-2; i++){

            int l = i+1, r = n-1;

            while(l < r){
                int sum = nums[i] + nums[l] + nums[r];
                int newDist = abs(sum - target);
                if(newDist < dist){
                    dist = newDist;
                    res = sum;
                }
                (sum < target) ? l++ : r--;
            }
        }
        
    return res;
    }
};

// TC = n x log(n) + n^2 = O(n^2)
