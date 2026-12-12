class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int st =0, en = 0, n = nums.size();

        for(int i : nums){
            st = max(st, i);
            en += i;
        }
        int ans = en;
        while(st <= en){
            int mid = st + (en - st) / 2;
            int sum = 0, count = 1;
            for(int i : nums){
                sum += i;
                if(sum > mid){
                    count ++;
                    sum = i;

                }
            }
            if(count <= k){
                ans = mid;
                en = mid - 1;
            }
            else st = mid + 1;
        }
        return ans;
    }
};