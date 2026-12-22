class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(),piles.end());
        int speed = -1;

        while(low<=high){
            int mid = low + (high - low) /2;
            long long totalhours = 0;
            for(int i=0;i<piles.size();i++){
                if(piles[i]%mid == 0){
                    totalhours += piles[i]/mid;
                }else{
                    totalhours += piles[i]/mid + 1;
                }
            }
            if(totalhours <= h){
                speed = mid;
                high = mid -1;
            }else{
                low = mid +1;
            }
            
        }

        return speed;
    }
};