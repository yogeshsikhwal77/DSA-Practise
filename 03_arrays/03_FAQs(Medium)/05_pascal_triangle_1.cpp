// optimal code
class Solution {
public:
    int pascalTriangleI(int r, int c) {
        long long old = 1; 
        
        for(int i=1;i<c;i++){
            old = (old *(r - i ))/i; 
        }
        return old;

    }
};