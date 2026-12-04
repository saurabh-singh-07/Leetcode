class Solution {
public:
    int maxArea(vector<int>& h) {
        int r = h.size() - 1;
        int l = 0;
        int totalWater = 0;

        while(r > l){
           int w = r - l;
            if(h[r] < h[l]){
                int water = w * h[r];
                totalWater = max(water , totalWater);
                r--;
            }else{
                int water = w * h[l];
                totalWater = max(totalWater , water );
                l++;
            }
        }
        return totalWater ;
    }
};