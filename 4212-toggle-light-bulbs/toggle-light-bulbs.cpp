class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> st;
        for (int x : bulbs) {
            if (st.count(x)) {
                st.erase(x);
            } else {
                st.insert(x);
            }
        }
        vector<int>ans(st.begin(),st.end());
        sort(ans.begin(),ans.end());
        return ans;
    }
};