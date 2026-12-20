class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

    long long window_sum = 0;
    int l = 0;
    int max_freq = 1;

    for (int r = 0; r < nums.size(); r++) {
        window_sum += nums[r];

        // Cost to raise every element in [l..r] up to nums[r]
        while ((long long)nums[r] * (r - l + 1) - window_sum > k) {
            window_sum -= nums[l];
            l++;
        }

        max_freq = max(max_freq, r - l + 1);
    }
    return  max_freq;
    }
};