class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> store;

        int l = 0;
        int max_val = 0;

        for (int r = 0; r < s.size(); r++)
        {
            while(store.find(s[r]) != store.end())
                    store.erase(s[l++]);
            store.insert(s[r]);
            max_val = max(max_val, r - l + 1);
        }

        return max_val;
    }
};
