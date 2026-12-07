class Solution {
public:
    int minimumBuckets(string hamsters) {
        int minBuckets = 0, lastBucketIndex = -2, n = hamsters.length();
        for (int i=0; i<n; ++i) {
            if (hamsters[i] == 'H') {
                // if the hamster can take advantage of a previously placed bucket
                if (i-lastBucketIndex == 1) {
                    continue;
                }

                // we take a greedy approach where we always try to, if possible, put a bucket to the right of a hamster (this maximizes the chance that the next hamster can utilize this bucket)
                if (i+1 < n && hamsters[i+1] == '.') {
                    lastBucketIndex = i+1;
                    ++minBuckets;
                } else if (i-1 >= 0 && hamsters[i-1] == '.') {
                    // if we cant put bucket on right side of hamster then we must put on left side
                    lastBucketIndex = i-1;
                    ++minBuckets;
                } else {
                    // if you cant put a bucket on either side of a hamster, then its impossible to feed all of them
                    return -1;
                }
            }
        }
        return minBuckets;
    }
};