class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int streak=0;
        int max_streak=0;

        for(int i:nums)
        {
            if(i==1)
            {
                streak++;
            }
            else{
                streak=0;
            }
            max_streak=max(max_streak,streak);
        }

        return max_streak;
    }
};