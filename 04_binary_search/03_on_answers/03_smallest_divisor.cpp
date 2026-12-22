class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int left = 1;
        int right = *max_element(nums.begin(),nums.end());
        int minDivisor = -1;

        while(left<=right){
            int mid = left + (right - left)/2;
            int sum = 0;
            for(int i=0;i<nums.size();i++){
                if(nums[i]%mid == 0){
                    sum = sum + (nums[i]/mid);
                }else{
                    sum = sum + (nums[i]/mid) + 1;
                }
            }
            if(sum<= threshold){
                minDivisor = mid;
                right = mid -1;

            }else{
                left = mid +1;
            }
            
        }

        return minDivisor;
    }
};