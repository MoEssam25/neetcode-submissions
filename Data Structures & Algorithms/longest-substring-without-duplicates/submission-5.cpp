class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> store;

        int l = 0;
        int r = 0;
        int max_val = 0;

        while(r < s.size())
        {
            while(store.find(s[r]) != store.end())
                    store.erase(s[l++]);
            store.insert(s[r++]);
            max_val = max(max_val, r - l);
        }

        return max_val;
    }
};
