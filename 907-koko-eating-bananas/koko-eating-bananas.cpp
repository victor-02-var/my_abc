class Solution {
private:
    long long time_required(vector<int>& piles, int hours) {
        int n = piles.size();
        long long time = 0;
        for (int i = 0; i < n; i++) {
            time += ceil((double)(piles[i]) / (double)hours);
        }
        return time;
    }

public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while (low <= high) {
            int mid = low + (high - low) / 2;

            long long compare = time_required(piles, mid);
            if (compare <= h) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};