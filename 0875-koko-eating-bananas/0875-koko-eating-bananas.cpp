// Speed up input/output operations for competitive programming / LeetCode
static const int _ = []() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    return 0;
}();

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = 0;
        
        // Find the maximum element manually
        for (int pile : piles) {
            if (pile > high) {
                high = pile;
            }
        }

        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long totalHours = 0;

            // Calculate total hours using pure integer math with early exit
            for (int pile : piles) {
                totalHours += (pile + mid - 1) / mid;
                
                // Early exit: if hours already exceed 'h', stop checking
                if (totalHours > h) {
                    break;
                }
            }

            if (totalHours <= h) {
                ans = mid;
                high = mid - 1; // Try a smaller speed on the left
            } else {
                low = mid + 1;  // Too slow, search on the right
            }
        }

        return ans;
    }
};