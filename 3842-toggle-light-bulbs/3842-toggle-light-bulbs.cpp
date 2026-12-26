class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool> mpp;

        for(int n : bulbs) {
            mpp[n] = !mpp[n];
        }

        vector<int> ans;

        for(auto it : mpp) {
            if(it.second) {
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};