
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        unordered_map<char, int> um;
        unordered_map<char, int> umm;

        for (int i = 0; i < s.length(); i++) {
            um[s[i]]++;
            umm[t[i]]++;
        }

        for (auto &a : um) {
            char key = a.first;
            int value = a.second;

            if (umm.find(key) == umm.end()) {
                return false;
            }

            if (umm[key] != value) {
                return false;
            }
        }

        return true;
    }
};