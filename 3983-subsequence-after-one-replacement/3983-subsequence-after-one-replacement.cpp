
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());

        
        vector<int> pref(n + 1, m + 1);
        pref[0] = 0;
        int j = 0;
        for (int i = 1; i <= n; ++i) {
            while (j < m && t[j] != s[i - 1]) {
                ++j;
            }
            if (j < m) {
                ++j;
                pref[i] = j;
            } else {
                break;
            }
        }

       
        if (pref[n] <= m) {
            return true;
        }

       
        vector<int> suff(n + 1, -1);
        suff[n] = m;
        j = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) {
                --j;
            }
            if (j >= 0) {
                suff[i] = j;
                --j;
            } else {
                break;
            }
        }

    
        for (int k = 0; k < n; ++k) {
            if (pref[k] <= m && suff[k + 1] != -1 && pref[k] < suff[k + 1]) {
                return true;
            }
        }

        return false;
    }
};
