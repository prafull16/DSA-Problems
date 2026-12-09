class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> st;
        int l = 0;
        int r = 0;
        int maxi = 0;

        while(r < s.size()) {

            char ch = s[r];

            if(st.find(ch) != st.end()) {
                st.erase(s[l]);
                l++;
            }
            else {
                st.insert(ch);
                maxi = max(maxi, r-l+1);
                r++;
            }
        }

        return maxi;
    }
};