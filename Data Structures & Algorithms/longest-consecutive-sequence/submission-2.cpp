class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        int n = nums.size();
        int streak = 1;
        int max_streak = 1;
        sort(nums.begin() , nums.end());

        for(int i = 1 ; i < n ; i++){
            if(nums[i]  == nums[i-1]){
                continue;
            }
            
            if(nums[i] == nums[i-1] + 1){
                streak++;
            }
            else{
                streak = 1;
            }
            max_streak = max(streak , max_streak);            

        }

        return max_streak;

    }
};
