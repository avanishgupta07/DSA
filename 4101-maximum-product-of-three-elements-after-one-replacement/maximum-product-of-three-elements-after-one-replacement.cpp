class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long first = 0;
        long long second = 0;
        for (int x=0;x<n;x++) {
            long long val = abs((long long)nums[x]);
            if (val >= first) {
                second = first;
                first = val;
            } else if (val > second) {
                second = val;
            }
        }
        return first * second * 100000;
    }
};