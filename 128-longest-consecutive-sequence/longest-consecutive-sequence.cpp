class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        unordered_set<int> st(nums.begin(), nums.end()); // O(N) insertion + deduplication
        int longest = 0;

        for (int x : st) {
            // Only start counting if 'x' is the beginning of a sequence
            if (st.find(x - 1) == st.end()) {
                int currentNum = x;
                int count = 1;

                while (st.find(currentNum + 1) != st.end()) {
                    currentNum++;
                    count++;
                }

                longest = max(longest, count);
            }
        }

        return longest;
    }
};