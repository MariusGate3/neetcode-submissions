class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        if (n != t.size()) return false;
        unordered_map<char, int> seen;

        for (int i = 0; i < n; i++) {
            seen[t[i]]++;
            seen[s[i]]--;
        }
        for (auto& [c, count] : seen) {
            if (count != 0) return false;
        }
        return true;
    }
};
