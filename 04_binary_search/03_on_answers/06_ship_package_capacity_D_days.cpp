class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(),weights.end());
        int high = 0;
        int ans = INT_MAX;
        for(int i=0;i<weights.size();i++){
            high += weights[i];
        }

        while(low<=high){
            int mid = low +(high-low)/2;
            int totalWeight =0;
            int noDays = 0;
            
            for(int i=0;i<weights.size();i++){
                totalWeight += weights[i];
                if(totalWeight > mid){
                    totalWeight =0 ;
                    noDays++;
                    i --;
                }else if (totalWeight == mid){
                    totalWeight =0 ;
                    noDays++;
                }
            }
            if(totalWeight>0){
                noDays++;
            }

            if(noDays<=days){
                ans = mid;
                high = mid - 1;
                
            }else if(noDays>days){
                low = mid +1;
            }
        }
        return ans;
    }
};