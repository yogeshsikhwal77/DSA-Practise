class Solution {
public:
    int findKRotation(vector<int> &nums)  {

        int low = 0;
        int high = nums.size()-1;
        int min = 0;

        while(low<=high){
            int mid = low + (high - low)/2;
            
            if(nums[mid]<nums[min]){
                min = mid;
            }

            if(nums[mid]>nums[high]){
                low = mid + 1;

            }else{
                high = mid -1 ;
            }

        }

        return min;
    }
};