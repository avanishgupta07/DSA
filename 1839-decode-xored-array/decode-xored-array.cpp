class Solution {
public:
        vector<int> decode(vector<int>& encoded, int first) {
    vector<int> a{first}; for(int x:encoded) a.push_back(a.back()^x); return a;
}
};