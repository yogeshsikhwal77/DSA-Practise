class Solution {
public:
    int factorial(int n) {
        int fac = 1;

        while(n>1){
            fac = fac * n;
            n--;
        }
        return fac;
    }
};
