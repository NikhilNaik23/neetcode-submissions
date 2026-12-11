class Solution {
   public:
    bool isAnagram(string s, string t) {
        // if (s.size() != t.size()) return false;
        // for (char c : s) {
        //     bool found = false;
        //     for (char& x : t) {
        //         if (x == c) {
        //             x = '#';
        //             found = true;
        //             break;
        //         }
        //     }
        //     if (!found) return false;
        // }
        // return true;

        if (s.size() != t.size()) return false;
        int count[26] = {0};
        for (char c : s) count[c - 'a']++;
        for (char c : t) count[c - 'a']--;
        for (int x : count) {
            if (x != 0) return false;
        }
        return true;
    }
};
