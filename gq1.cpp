// 152. Maximum Product Subarray

// t.c= O(n)

class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int ans = INT_MIN;
        int n = nums.size();

        long long lft = 1;
        long long rtl = 1;

        for (int i = 0; i < n; i++) {

            // LEFT product
            if (lft * nums[i] > INT_MIN && lft * nums[i] < INT_MAX) {
                lft *= nums[i];
            } else {
                lft = nums[i];
            }

            // RIGHT product
            if (rtl * nums[n - i - 1] > INT_MIN && rtl * nums[n - i - 1] < INT_MAX) {
                rtl *= nums[n - i - 1];
            } else {
                rtl = nums[n - i - 1];
            }

            ans = max({ans, (int)lft, (int)rtl});

            if (lft == 0) lft = 1;
            if (rtl == 0) rtl = 1;
        }

        return ans;
    }
};
