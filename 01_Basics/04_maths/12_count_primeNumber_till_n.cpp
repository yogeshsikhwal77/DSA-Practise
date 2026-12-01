class Solution {
public:
    int primeUptoN(int n) {
        int add = 1;
        for(int i=3;i<=n;i++){
            bool isprime = true;
            for(int j=2;j*j<=i;j++){
                if(i%j==0){
                    isprime = false;
                    break;
                }
            }
            if(isprime) add++;
        }
        return add;

    }
};