class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        int n = s.size();
        vector<int> pos;
        vector<int> ans;

        for(int i = 0; i < s.size() ; i ++){
            if(s[i] == c){
                pos.push_back(i);
            }
        }

        for(int i = 0; i < n; i ++){
            int dist = INT_MAX;

            for(int j = 0; j < pos.size();  j++){
                dist = min(dist, abs(i - pos[j]));
            }
            ans.push_back(dist);
        }
        return ans;
    }

};