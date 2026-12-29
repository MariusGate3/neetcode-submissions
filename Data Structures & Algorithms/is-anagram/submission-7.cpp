class Solution {
public:
    bool isAnagram(string& s, string& t) {
        int n = s.size();
        if (n != t.size()) return false;
        int count[256] = {};

        for (int i = 0; i < n; i++) {
            count[t[i]]++;
            count[s[i]]--;
        }
        for (int c : count) {
            if (c != 0) return false;
        }
        return true;
    }
};
