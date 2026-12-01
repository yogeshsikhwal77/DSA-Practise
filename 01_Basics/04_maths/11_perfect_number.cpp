
// brute force

class Solution {
public:
    bool checkPerfectNumber(int num) {
        vector<int> output;
        for(int i =1;i<num;i++){
            if(num%i == 0){
                output.push_back(i);
            }
        }
        int sum = 0;
        for(int i = 0;i<output.size();i++){
            sum += output[i];
        }
        if(sum == num){
            return true;
        }
        return false;
    }
};

// optimization
class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num == 1) return false;
        int sum = 1;
        for(int i =2;i*i<=num;i++){
            if(num%i == 0){
                sum += i;

                if(i != num/i) sum += num/i;
            }
        }
        
       return sum == num;
    }
};