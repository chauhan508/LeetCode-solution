class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
       
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                diff[max(0, i - v)]++;
                diff[min(n - 1, i + v) + 1]--;
            }
        }
     
        int cover = 0, gap = 0, total = 0;
        for (int i = 0; i < n; i++) {
            cover += diff[i];
          
            if (cover == 0) {
                gap++;
            } else {
                total += (gap + 2) / 3;
                gap = 0;
            }
        }
       
        return total + (gap + 2) / 3;
    }
};