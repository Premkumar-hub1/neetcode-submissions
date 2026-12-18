class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st;

        for(int num : nums){
            st.insert(num);
        }
        int maxstreak = 0;
        for(int num : nums){
            int streak = 1;
            int curr_num = num;
            if(st.find(num - 1) == st.end()){
                while(st.find(curr_num + 1) != st.end()){
                    streak++;
                    curr_num++;
                }
            }
            maxstreak = max(streak , maxstreak);
        }
        return maxstreak;

    }
};
