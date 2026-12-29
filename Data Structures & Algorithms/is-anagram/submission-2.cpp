class Solution {
public:
    bool isAnagram(string s, string t) {
        int ss = s.size();
        int tt = t.size();
        if (ss != tt) return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        return s == t;
    }
};
