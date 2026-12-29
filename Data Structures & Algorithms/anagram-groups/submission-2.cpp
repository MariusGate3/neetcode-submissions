class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> groups;
        for (const string& str : strs) {
            vector<int> freq(26);
            for (char c : str) {
                freq[c - 'a']++;
            }
            groups[freq].push_back(str);
        }
        vector<vector<string>> result;
        for (auto& [key, group] : groups) {
            result.push_back(group);
        }
        return result;
    }
};
