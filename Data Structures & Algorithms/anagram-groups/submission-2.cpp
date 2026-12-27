class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (const string& word : strs) {
            int count[26] = {};
            for (char c : word) {
                ++count[c - 'a'];
            }

            string key;
            for (int n : count) {
                key += '#';
                key += to_string(n);
            }

            groups[key].push_back(word);
        }

        vector<vector<string>> result;
        for (auto& [key, words] : groups) {
            result.push_back(move(words));
        }
        return result;
    }
};
