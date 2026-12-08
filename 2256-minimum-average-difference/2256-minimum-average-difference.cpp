class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long  sum1 = 0;
        long long sum2 = 0;
        long long ans = LLONG_MAX;
        int index = 0;
        int n = nums.size();
        for(int i = 0; i < n; i ++){
            sum2 += nums[i];
        }
        
        for(int i = 0; i < n; ++i){
            sum1 += nums[i];
            sum2 -= nums[i];

            long long avg1= sum1 / (i + 1);
            long long avg2 = (i == n -1) ? 0 : sum2 / (n - 1 - i);
            long long  diff = abs(avg1 - avg2);
            if(ans > diff) {
                ans = diff;
                index = i;
            }
        }
        return index;
    }
};