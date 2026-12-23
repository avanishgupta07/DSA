class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        int prev[26];
        fill(prev, prev + 26, -1);
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            ans += 1LL * (i - prev[c]) * (n - i);
            prev[c] = i;
        }
        return ans;
    }
};