class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        if (n != t.size()) return false;
        unordered_map<char, int> tSeen;
        unordered_map<char, int> sSeen;
        for (int i = 0; i < n; i++) {
            tSeen[t[i]]++;
            sSeen[s[i]]++;
        }
        for (auto& [c, count] : tSeen) {
            if (count != sSeen[c]) return false;
        }
        return true;
    }
};
