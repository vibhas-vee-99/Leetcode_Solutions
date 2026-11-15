class Solution {
public:
    void rotate(vector<int>& arr, int k) {
        if (arr.empty()) return;
        k = k % arr.size();
        reverse(arr.begin(), arr.end() - k);
        reverse(arr.end() - k, arr.end());
        reverse(arr.begin(), arr.end());
    }
};