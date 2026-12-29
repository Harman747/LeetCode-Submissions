class Solution {
public:
    int bulbSwitch(int n) {
        int ans = 0;

        for(long long i = 1 ; i * i <= n ; i++){
            ans++;
        }

        return ans;
    }
};