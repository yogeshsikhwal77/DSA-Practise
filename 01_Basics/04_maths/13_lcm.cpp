// initial approach
class Solution {
public:
    int LCM(int n1,int n2) {

        if(n1>n2) swap(n1,n2);
        int y = n2;
        while(1){
            if(n2%n1 == 0 ){
                return n2;
            }
            n2 = n2 + y;
        }
    }
};

