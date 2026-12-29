class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // vector<vector<string>> groups;
        map<vector<int>, vector<string>> groups;
        for (string str : strs) {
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
