class Solution {
public:
    bool canWePlace(vector<int>& position, int m, int d){
        int count = 1;
        int lastCow = position[0];
        for(int i=1; i< position.size(); i++){
            if(position[i] - lastCow >= d){
                count++;
                lastCow = position[i]; 
            }
        }

        if(count >= m) return true;
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int low = 1;
        int high = *max_element(position.begin(), position.end()) - *min_element(position.begin(), position.end());
        int ans = 1;

        while(low <= high){
            int mid = (low + (high-low)/2);

            if(canWePlace(position,m,mid)){
                ans = mid;
                low = mid +1;
            }
            else{ 
                high = mid - 1;
            }
        }
        return ans;
    }
};