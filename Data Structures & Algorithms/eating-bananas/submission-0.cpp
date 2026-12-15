class Solution {
public:
    bool canFinish(vector<int>& piles, int k, int h) {
        long long hours = 0;
        for (int p : piles) {
            hours += p / k + (p % k != 0);   // ceil(p / k)
        }
        return hours <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1, hi = *max_element(piles.begin(), piles.end());
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (canFinish(piles, mid, h))
                hi = mid;          // mid works, so look for a smaller speed
            else
                lo = mid + 1;      // mid is too slow, so go faster
        }
        return lo;
    }
};