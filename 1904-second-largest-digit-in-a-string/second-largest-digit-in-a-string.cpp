class Solution {
public:
    int secondHighest(string s) {
        vector<bool> exists(11, false);
        for (char c: s) {
            if (std::isdigit(c)) {
                exists[c-'0'] = true;
            }
        }

        bool foundFirst = false;
        for (int i=9; i>=0; --i) {
            if (exists[i]) {
                if (foundFirst) {
                    return i;
                } else {
                    foundFirst = true;
                }
            }
        }
        return -1;
    }
};