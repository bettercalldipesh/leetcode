class Solution {
public:
    bool canCarry(vector<int>& weights, int days, int k){
        int currentweight = 0;
        int day = 1;
        for(int i=0; i<weights.size(); i++){
            if(weights[i] + currentweight <= k){
                currentweight += weights[i];
            } else{
                day++;
                currentweight = weights[i];
            }
        }

        if(day <= days) return true;

        return false;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);
        int ans = high;

        while(low <= high){
            int mid = (low + (high-low)/2);

            if(canCarry(weights, days, mid)){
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