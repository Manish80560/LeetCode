class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long M = 100000; // means range 10 ^ 5
        
        long long ans1 = 1LL * nums[0] * nums[1] * M;
        long long ans2 = 1LL * nums[n - 1] * nums[n - 2] * M;
        long long ans3 = 1LL * nums[0] * nums[n - 1] * (-M);


        return max({ans1, ans2, ans3});
    }
};