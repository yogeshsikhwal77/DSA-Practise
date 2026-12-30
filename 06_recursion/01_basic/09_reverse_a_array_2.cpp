class Solution{	
	public:
        vector<int> reversenumber(vector<int> nums,int i,int n){
            if (i> n/2){
                return nums;
            }
            // int x = nums[i];
            // nums[i]= nums[n-i];
            // nums[n-i]= x;

            swap(nums[i],nums[n-i]);
            return reversenumber(nums,i+1,n);
        }
		vector<int> reverseArray(vector<int>& nums){
            int n = nums.size() - 1	;		
            
            return reversenumber(nums,0,n);

		}
};