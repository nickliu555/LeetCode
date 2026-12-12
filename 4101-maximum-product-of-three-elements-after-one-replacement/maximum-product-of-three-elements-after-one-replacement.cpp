class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = 0, max2 = 0;
        for (int num: nums) {
            int val = std::abs(num);
            if (val > max1) {
                max2 = max1;
                max1 = val;
            } else if (val > max2) {
                max2 = val;
            }
        }
        return (long long)max1 * max2 * 1e5;
    }
};