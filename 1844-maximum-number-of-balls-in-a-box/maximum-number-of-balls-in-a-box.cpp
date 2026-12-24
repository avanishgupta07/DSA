
class Solution {
public:
    int countBalls(int lowLimit, int highLimit) {
        int ans = 0;
        for (int box = 1; box <= 45; box++) {
            int count = 0;
            for (int i = lowLimit; i <= highLimit; i++) {
                int num = i;
                int sum = 0;
                while (num > 0) {
                    sum += num % 10;
                    num /= 10;
                }
                if (sum == box) {
                    count++;
                }
            }
            ans = max(ans, count);
        }

        return ans;
    }
};
