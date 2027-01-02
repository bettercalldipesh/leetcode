class Solution {
public:
    string reverseWords(string s) {
        int left = s.size()-1;
        int right = s.size()-1;
        string ans = "";

        while(left >= 0){
            while (left >= 0 && s[left] == ' ') {
                left--;
            }
            
            if(left < 0) break;

            right = left;

            while (left >= 0 && s[left] != ' ') {
                left--;
            }

            if (!ans.empty()) {
                ans += " ";
            }

            ans += s.substr(left + 1, right - left);
        }
        return ans;
    }
};