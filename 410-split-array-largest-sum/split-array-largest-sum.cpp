class Solution {
public:
    bool canSplit(vector<int>& nums, int k, int maxSum){
        int subarraySize = 1;
        int subarraysum = 0;
        for(int i=0; i<nums.size(); i++){
            if(subarraysum + nums[i] <= maxSum){
                subarraysum += nums[i];
            }
            else{
                subarraySize++;
                subarraysum = nums[i];
            }
        }

        if(subarraySize <= k){
            return true;
        }

        return false;
    }
    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);
        int ans = high;

        while(low <= high){
            int mid = (low + (high-low)/2);

            if(canSplit(nums,k,mid)){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};