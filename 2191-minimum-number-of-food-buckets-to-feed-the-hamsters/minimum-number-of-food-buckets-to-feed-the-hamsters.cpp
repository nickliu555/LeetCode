class Solution {
public:
    int minimumBuckets(string hamsters) {
        int minBuckets = 0, lastBucketIndex = -2, n = hamsters.length();
        for (int i=0; i<n; ++i) {
            if (hamsters[i] == 'H') {
                if (std::abs(lastBucketIndex-i) <= 1) {
                    continue;
                }

                if (i+1<n && hamsters[i+1]=='.') {
                    lastBucketIndex = i+1;
                    ++minBuckets;
                } else if (i-1>=0 && hamsters[i-1]=='.') {
                    lastBucketIndex = i-1;
                    ++minBuckets;
                } else {
                    return -1;
                }
            }
        }
        return minBuckets;
    }
};