class Solution {
public:

    void backtrack(int openN,int closeN,vector<string> &output,string &temp,int n){
            
        if(openN == n && closeN == n){
            output.push_back(temp);
            return;
        }
        if(openN < n){
            temp.push_back('(');
            backtrack(openN+1,closeN,output,temp,n);
            temp.pop_back();
        }
        if(closeN<openN){
            temp.push_back(')');
            backtrack(openN,closeN+1,output,temp,n);
            temp.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> output;
        string temp = "";
        
        backtrack(0,0,output,temp,n);
        return output;
    }
};