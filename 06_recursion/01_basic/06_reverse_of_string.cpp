class Solution {
public:
    void reverse(vector<char> &s,int n,int x){
        if(x < 0){
            return;
        }
        char y = s[x];
        s[x] = s[n-x];
        s[n-x] = y;
        return reverse(s,n,x-1);

        
    }
    void reverseString(vector<char>& s) {
        int n = s.size() - 1;
        int x = n/2;

        reverse(s,n,x);
    }
};