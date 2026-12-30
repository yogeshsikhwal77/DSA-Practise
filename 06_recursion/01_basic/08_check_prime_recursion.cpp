class Solution{	
	public:
        bool isprime(int num,int x,int n){
            if(n>x){
                return true;
            }
            if(num%n == 0){
                return false;
            }
            return isprime(num,x,n+1);
        }
		bool checkPrime(int num){
            if (num < 2) return false;
            int x = sqrt(num);
            int n = 2;
            return isprime(num,x,n);
		}
};