// optimal solution
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> output = {{1}};
        for(int i=1;i<numRows;i++){
            vector<int> temp = {};
            for(int j=0;j<i+1;j++){
                if(j==0 || j == i){
                    temp.push_back(1);
                }else{
                    int element = output[i-1][j-1] + output[i-1][j];
                    temp.push_back(element);
                }
            }
            output.push_back(temp);
        }

        return output;

    }
};