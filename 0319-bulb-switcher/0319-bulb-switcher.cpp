class Solution {
public:
    int bulbSwitch(int n) {
        int cnt = 0;
        int i = 1;

        while (i * i <= n) {
            bool switching = true;

            while (switching) {
                cnt++;
                switching = false;
            }

            i++;
        }

        return cnt;
    }
};