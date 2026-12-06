// brute solution

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        return nums[nums.size()/2];   
    }
};


// optimal solution
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n =nums.size();
        int candidate = nums[0];
        int count = 0;

        for(int i=0;i<n;i++){
            if(count == 0){
                candidate = nums[i];
            }
            if(nums[i]== candidate ){
                count++;
            }else{
                count--;
            }
            
            
        }

        return candidate;
    }
};