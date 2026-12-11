class Solution {
public:
    bool canEatBananas(vector<int>& piles, int h, int k){
        long long hours = 0;
        for(int i=0; i<piles.size(); i++){
            hours += (1LL* piles[i]+k-1)/k;    
        }

        if(hours <= h) return true;

        return false;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int high = *max_element(piles.begin(), piles.end());
        int low = 1;
        int ans = high;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(canEatBananas(piles, h, mid)) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};