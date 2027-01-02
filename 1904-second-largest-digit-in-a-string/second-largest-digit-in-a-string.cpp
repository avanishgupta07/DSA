class Solution {
public:
    int secondHighest(string s) {
        int f = -1;
        int s2 = -1;
        for (char ch : s) {
            if (isdigit(ch)) {
                int num = ch - '0';
                if (num > f) {
                    s2 = f;
                    f = num;

                } else if (num < f && num > s2) {
                    s2 = num;
                }
            }
        }
        return s2;
    }
};