class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxLength = 0;
        int maxFreq = 0;
        int i=0, j=0;
        int freq[26] = {0};
        while(j < s.size()){
            freq[s[j] - 'A']++;
            maxFreq = max(maxFreq, freq[s[j] - 'A']);
            int length = j-i+1;
            if(length - maxFreq > k){
                freq[s[i] - 'A']--;
                i++;
            }
            maxLength = max(maxLength,j-i+1);
            j++;
        }
        return maxLength;
    }
};