class Solution {
public:
    int jump(vector<int>& nums) {
        int maxReach = 0, steps = 0, currEnd = 0;
        int n = nums.size();
        if(n == 1) return 0;
        for(int i = 0; i < n - 1; i++){
            maxReach = max(maxReach, i + nums[i]);
            if(i == currEnd){
                steps++;
                currEnd = maxReach;
            } 
        }
        return steps;
    }
};
