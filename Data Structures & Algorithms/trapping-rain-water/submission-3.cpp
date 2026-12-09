class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        if (n <= 2) return 0;

        // 1. Find the index of the tallest bar (guarantees an NGE for both passes)
        int max_idx = 0;
        for (int i = 1; i < n; i++) {
            if (height[i] > height[max_idx]) max_idx = i;
        }

        int total_sum = 0;

        // 2. Left-to-right up to max_idx (Your original logic!)
        int curr = height[0], curr_sum = 0;
        for (int i = 1; i <= max_idx; i++) {
            if (height[i] < curr) {
                curr_sum += curr - height[i];
            } else {
                curr = height[i];
                total_sum += curr_sum;
                curr_sum = 0;
            }
        }

        // 3. Right-to-left up to max_idx
        curr = height[n - 1], curr_sum = 0;
        for (int i = n - 2; i >= max_idx; i--) {
            if (height[i] < curr) {
                curr_sum += curr - height[i];
            } else {
                curr = height[i];
                total_sum += curr_sum;
                curr_sum = 0;
            }
        }

        return total_sum;
    }
};
