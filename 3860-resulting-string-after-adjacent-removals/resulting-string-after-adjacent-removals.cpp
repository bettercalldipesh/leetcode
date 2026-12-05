class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for (char ch : s) {

            if (st.empty()) {
                st.push_back(ch);
            }
            else {
                int diff = abs(ch - st.back());

                if (diff == 1 || diff == 25) {
                    st.pop_back();
                }
                else {
                    st.push_back(ch);
                }
            }
        }

        return st;
    }
};