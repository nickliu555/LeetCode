class Solution {
private:
    vector<int> parent;

    void combine(int x, int y) {
        int groupX = find(x), groupY = find(y);
        if (groupX != groupY) {
            parent[groupX] = groupY;
        }
    }

    int find(int x) {
        if (parent[x] == x) {
            return x;
        }
        parent[x] = find(parent[x]);
        return parent[x];
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        parent = vector<int>(s.length());
        for (int i=0; i<s.length(); ++i) {
            parent[i] = i;
        }

        for (vector<int> pair: pairs) {
            combine(pair[0], pair[1]);
        }

        unordered_map<int, vector<char>> idToLetters;
        for (int i=0; i<s.length(); ++i) {
            int groupId = find(i);
            idToLetters[groupId].push_back(s[i]);
        }

        unordered_map<int, queue<char>> idToQueue;
        for (auto entry: idToLetters) {
            std::sort(entry.second.begin(), entry.second.end());
            queue<char> q(entry.second.begin(), entry.second.end());
            idToQueue[entry.first] = q;
        }

        string ans(s.length(), ' ');
        for (int i=0; i<s.length(); ++i) {
            int groupId = find(i);
            ans[i] = idToQueue[groupId].front();
            idToQueue[groupId].pop();
        }
        return ans;
    }
};