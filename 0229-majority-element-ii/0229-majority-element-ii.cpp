class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;
        for(int i : nums) mp[i]++;

        vector<int> ans;

        int threshold = nums.size() / 3;
        for(auto candi : mp){
            if(candi.second > threshold) ans.push_back(candi.first);
        }
        return ans;
    }
};