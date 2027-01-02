class Solution {
public:
    int secondHighest(string s) {
        unordered_map<int,int> mp;

        for(char c : s) {
            if(c >= '0' && c <= '9') {
                mp[c-'0']++;
            }
        }

        int first = -1, second = -1;

        for(auto it : mp) {
            int digit = it.first;

            if(digit > first) {
                second = first;
                first = digit;
            }
            else if(digit > second) {
                second = digit;
            }
        }

        return second;
    }
};