class Solution{	
	public:

        int solve(vector<int> &nums,int index){
            if(index < 0){
                return 0;
            }
            return nums[index] + solve(nums,index-1);

        }

		int arraySum(vector<int>& nums){
			int index = nums.size() -1;

            return solve(nums,index);
		}
};