class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans;
        int first = -1, last = -1, n = nums.size();
        int low = 0;
        int high = n-1;
        
        // Find the First Occurenece
        while(low <= high){
            int mid = (low + (high - low)/2);
            if(nums[mid] == target){
               first = mid;
               high = mid-1;
            }
            else if(nums[mid] < target) low = mid + 1;
            else  high = mid - 1;
        }

        //Find the Last Occurence

        low = 0;
        high = n-1;
        while(low <= high){
            int mid = (low + (high - low)/2);
            if(nums[mid] == target){
               last = mid;
               low = mid+1;
            }
            else if(nums[mid] < target) low = mid + 1;
            else  high = mid - 1;
        }

        return {first,last};
    }

};