class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int currentmaxSum = nums[0];
        int currentminSum = nums[0];
        int ans = nums[0];

        for(int i=1; i<n; i++){
            
            int tempmaxSum = max({nums[i],nums[i]*currentmaxSum, nums[i]* currentminSum});
            int tempminSum = min({nums[i],nums[i]*currentmaxSum, nums[i]* currentminSum});

            currentmaxSum = tempmaxSum;
            currentminSum = tempminSum;

            ans = max(ans,currentmaxSum);
        }

        return ans;
    }
};