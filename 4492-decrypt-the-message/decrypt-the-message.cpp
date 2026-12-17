class Solution {
public:
    string decryptMessage(string s) {
        string ans = "";
        for (int i=0; i<s.length(); ++i) {
            int startIndex = i, divideIndex = -1, endIndex = -1;
            while (s[i] != '#') ++i;
            divideIndex = i;
            ++i;
            while (i < s.length() && s[i] != ' ') ++i;
            endIndex = i;
            string letters = s.substr(startIndex, divideIndex-startIndex);
            int num = std::stoi(s.substr(divideIndex+1, endIndex-divideIndex-1));
            num %= 26;
            string newLetters(letters.length(), ' ');
            for (int j=0; j<letters.length(); ++j) {
                if (letters[j]-num < 'a') {
                    newLetters[j] = letters[j] + (26-num);
                } else {
                    newLetters[j] = letters[j]-num;
                }
            }
            if (ans.empty()) {
                ans += newLetters;
            } else {
                ans += " " + newLetters;
            }
        }
        return ans;
    }
};