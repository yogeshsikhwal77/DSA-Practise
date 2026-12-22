class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int low = 0;
        int high = *max_element(bloomDay.begin(),bloomDay.end());
        if(1LL *m*k > bloomDay.size()){
            return -1;
        }
        int ans = INT_MAX;

        while(low<=high){
            int mid = low + (high - low)/2;
            int streak =0;
            int count = 0;
            
            for(int i = 0;i<bloomDay.size();i++){
                
                if(mid>=bloomDay[i]){
                    streak++;
                }else{
                    streak = 0;
                }

                if(streak == k){
                    count++;
                    streak = 0;
                }
                
            }
            if(count>=m){
                if(mid < ans){
                    ans = mid;
                }
                
                high = mid - 1;
            }else if (count < m){
                low = mid +1;
            }
            

        }
        return ans;
    }
};