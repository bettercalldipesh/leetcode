class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> status(101, false);
        vector<int> ans;

    for(int bulb : bulbs) {
        status[bulb] = !status[bulb];
    }

    for(int i = 1; i <= 100; i++) {
        if(status[i]) {
            ans.push_back(i);
        }
    }

    return ans;
    }
};