
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

       
        vector<int> f(n, 2), g(n, 2);
        f[0] = 1;
        g[n - 1] = 1;

        for (int i = 2; i < n; ++i) {
            if ((long long)nums[i] - nums[i - 1] == (long long)nums[i - 1] - nums[i - 2]) {
                f[i] = f[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; --i) {
            if ((long long)nums[i + 1] - nums[i] == (long long)nums[i + 2] - nums[i + 1]) {
                g[i] = g[i + 1] + 1;
            }
        }

        int ans = 0;
        for (int i = 0; i < n; ++i) {
       
            ans = max({ans, f[i], g[i]});

           
            if (i > 0) ans = max(ans, f[i - 1] + 1);
            if (i + 1 < n) ans = max(ans, g[i + 1] + 1);

            
            if (i > 0 && i + 1 < n) {
                long long span = (long long)nums[i + 1] - nums[i - 1];
                if (span % 2 == 0) {
                    long long d = span / 2;
                    int leftLen = (i >= 2 && (long long)nums[i - 1] - nums[i - 2] == d) ? f[i - 1] : 1;
                    int rightLen = (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d) ? g[i + 1] : 1;
                    ans = max(ans, leftLen + 1 + rightLen);
                }
            }
        }

        return ans;
    }
};
