class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size(), best = 1, prevLen = 0;
        for (int i = 0; i < n; ) {
            int j = i;
            while (j + 1 < n && nums[j] <= nums[j + 1]) j++;
            int curLen = j - i + 1;
            best = max(best, min(n, curLen + 1));
            if (i > 0 && (prevLen == 1 || curLen == 1 || nums[i - 2] <= nums[i] || nums[i - 1] <= nums[j == i ? -1 : i + 1]))
                best = max(best, prevLen + curLen);
            prevLen = curLen;
            i = j + 1;
        }
        return best;
    }
};
