class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>mp;
        if(s.size()!=t.size()){
            return false;
        }
        for(char c : s){
            mp[c]++;
        }
        for(char c : t){
            mp[c]--;
            if(mp[c]==0)
                mp.erase(c);
        }
        if(mp.empty()){
            return true;
        }
        return false;
    }
};