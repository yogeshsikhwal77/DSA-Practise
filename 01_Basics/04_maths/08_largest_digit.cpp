class Solution {
public:
    int largestDigit(int n) {
        int largest = n%10;
        n = n/10;

        while(n>0){
            if(n%10 > largest){
                largest = n%10;
            }
            n = n/10;
        }

        return largest;
        
    }
};