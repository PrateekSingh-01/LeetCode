class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char, int> freq;
        for (char c : s) freq[c]++;

        set<tuple<int, char, int>> mp; 
        for (int i = 0; i < s.size(); i++)
            mp.insert({i, s[i], freq[s[i]]});

        for (auto& [idx, c, f] : mp) {
            if (f == 1) return idx;
        }
        return -1;

        
    }
};