class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLength = 0;
        int i = 0, j = 0;
        unordered_map<char, int> mpp;

        while(j < s.size()) {

            while(mpp.find(s[j]) != mpp.end()) {
                mpp[s[i]]--;

                if(mpp[s[i]] == 0) {
                    mpp.erase(s[i]);
                }

                i++;
            }

            mpp[s[j]]++;

            int length = j - i + 1;
            maxLength = max(length, maxLength);

            j++;
        }

        return maxLength;
    }
};