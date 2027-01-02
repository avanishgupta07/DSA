class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                arr.push_back(s[i] - '0');
            }
        }
        sort(arr.begin(), arr.end());
        int n = arr.size();
        for (int i = n - 2; i >= 0; i--) {
            if (arr[i] != arr[n - 1]) {
                return arr[i];
            }
        }

        return -1;
    }
};