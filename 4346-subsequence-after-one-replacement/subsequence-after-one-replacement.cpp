class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> left(n + 1, m);
        left[0] = -1;

        int j=0;
        for(int i=0; i<n; i++){
            while(j<m && t[j] != s[i]){
                j++;
            }

            if(j == m) break;
            left[i + 1] = j;
            j++;
        }

        // Already a subsequence without replacement
        if (left[n] != m) return true;

        // right[i] = latest starting position in t
        // from which suffix s[i...n-1] can be matched
        vector<int> right(n + 1, -1);
        right[n] = m;

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) break;

            right[i] = j;
            j--;
        }

        // Try replacing each character of s
        for (int i = 0; i < n; i++) {
            if (left[i] != m &&
                right[i + 1] != -1 &&
                left[i] + 1 < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};