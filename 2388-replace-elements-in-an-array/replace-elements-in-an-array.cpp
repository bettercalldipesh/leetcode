class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store number -> index
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Apply operations
        for(auto &op : operations) {

            int oldVal = op[0];
            int newVal = op[1];

            int index = mp[oldVal];

            nums[index] = newVal;

            mp.erase(oldVal);
            mp[newVal] = index;
        }

        return nums;
    }
};