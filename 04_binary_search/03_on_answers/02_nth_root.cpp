class Solution {
  public:
    int nthRoot(int n, int m) {
        if(m==0){
            return 0;
        }
        int left = 1;
        int right = m;
        int ans = -1;
        while(left<=right){
            int mid = left + (right- left)/2;
            long long multi = 1;
            for(int i=0;i<n;i++){
                multi = multi * mid;
                if(multi>m){
                    break;
                }
            }
            if(multi > m ){
                right = mid -1;
            }else if(multi < m){
                left = mid +1;
            }else{
                return mid;
            }
        }
        return ans;
        
    }
};