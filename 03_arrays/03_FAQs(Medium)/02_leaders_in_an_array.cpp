class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
        vector<int> output;
        int n = nums.size();
        int maxindex = 0;
        while(maxindex<n){

            for(int i=0;i<n;i++){
                if(nums[i]> nums[maxindex]){
                    maxindex = i;
                }
            }
            output.push_back(nums[maxindex]);
        }

        
        
    }
};