class Solution{	
	public:
        bool checksorted(vector<int> &nums , int n,int i){
            if(i>=n){
                return true;
            }
            if(nums[i]<=nums[i+1]){
                return checksorted(nums,n,i+1);
            }
            return false;
        }
		bool isSorted(vector<int>& nums){
			int n = nums.size() - 1;

            return checksorted(nums,n,0)
		}
};