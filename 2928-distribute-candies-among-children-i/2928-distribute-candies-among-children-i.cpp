
class Solution {
public:
    int distributeCandies(int n, int limit) {
        int ans = (n + 2) * (n + 1) / 2;

        if (n > limit) {
            int x = n - limit - 1;
            ans -= 3 * (x + 2) * (x + 1) / 2;
        }

        if (n > 2 * limit) {
            int x = n - 2 * limit - 2;
            ans += 3 * (x + 2) * (x + 1) / 2;
        }

        if (n > 3 * limit) {
            int x = n - 3 * limit - 3;
            ans -= (x + 2) * (x + 1) / 2;
        }

        return ans;
    }
};
