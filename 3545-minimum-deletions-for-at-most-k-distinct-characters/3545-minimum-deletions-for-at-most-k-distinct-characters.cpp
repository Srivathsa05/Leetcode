
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mpp;
        for(char c : s){
            mpp[c]++;
        }

        if(mpp.size() <= k) return 0;

        vector<int> freq;
        for(auto it : mpp){
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int sum = 0;
        int i = 0;

        while(mpp.size() - i > k){
            sum += freq[i];
            i++;
        }

        return sum;
    }
};
