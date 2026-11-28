class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        set<int> store;

        int l = 0;
        int r = 0;
        int max_val = 0;
        int count = 0;

        while(r < s.size() && l < s.size())
        {
            if(store.empty() || store.find(s[r]) == store.end())
            {
                store.insert(s[r++]);
                count++;
            }
            else
            {
                while(store.find(s[r]) != store.end())
                {
                    store.erase(s[l++]);
                    count--;
                }
            }
            max_val = max(max_val, count);
        }

        return max_val;
    }
};
