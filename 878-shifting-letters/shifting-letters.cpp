class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = shifts.size();
        vector<int> arr(n);
        int sum = 0;
        for (int i = n - 1; i >= 0; i--) {
            sum =(sum+ shifts[i])%26;
            arr[i]=sum;
        }
        for (int i=0; i <s.length();i++) {
            s[i] = 'a'+(s[i]-'a'+arr[i])%26;
        }
        return s;
    }
};