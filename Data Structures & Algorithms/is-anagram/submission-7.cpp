class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {return false;}
        vector<int> storage(26);
        for (char c : s) {
            int a = c - 'a';
            storage[a]++;
        }
        for (char c : t) {
            int a = c - 'a';
            if (storage[a] == 0) {
                return false;
            }
            storage[a]--;
        }
        return true;
    }
};
