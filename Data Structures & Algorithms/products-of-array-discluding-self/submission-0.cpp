class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int n = nums.size();
        vector<int> left;
        vector<int> ans;
        long long val = 1;
        for(int num: nums) {
            val *= num;
            left.push_back(val);
        }
        long long value = 1;
        for(int i = n-1; i > 0; i--) {
            ans.push_back(value * left[i-1]);
            value *= nums[i];
        }
        ans.push_back(value);
        reverse(ans.begin(), ans.end());

        return ans;

    }
};
