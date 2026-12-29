class Solution {
public:
    bool isAnagram(string& s, string& t) {
        int n = s.size();
        if (n != t.size()) return false;
        int count[26] = {};

        for (int i = 0; i < n; i++) {
            count[t[i] - 'a']++;
            count[s[i] - 'a']--;
        }
        for (int c : count) {
            if (c != 0) return false;
        }
        return true;
    }
};
