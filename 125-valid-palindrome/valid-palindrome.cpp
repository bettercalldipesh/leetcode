class Solution {
public:
    bool isPalindrome(string s) {
        string newStr;
        for(int i=0; i<s.size(); i++){
            if(isalnum(s[i])){
                newStr += tolower(s[i]);
            }
        }

        int l=0, r=newStr.size()-1;
        while(l<=r){
            if(newStr[l] != newStr[r]){
                return false;
            }

            l++;
            r--;
        }

        return true;
    }
};