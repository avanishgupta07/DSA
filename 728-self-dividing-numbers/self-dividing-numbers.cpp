class Solution {
public:
    vector<int> selfDividingNumbers(int l, int r) {
        vector<int> a;
        for (int n = l; n <= r; n++) {
            int x = n;
            while (x && x % 10 && n % (x % 10) == 0)
                x /= 10;
            if (!x)
                a.push_back(n);
        }
        return a;
    }
}
;