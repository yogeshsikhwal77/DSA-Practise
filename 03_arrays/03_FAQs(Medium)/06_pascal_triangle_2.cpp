// brute solution
class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> lastRow = {1};
        for(int i=1;i<rowIndex+1;i++){
            vector<int> temp = {};
            for(int j=0;j<i+1;j++){
                if(j==0 || j == i){
                    temp.push_back(1);
                }else{
                    int element = lastRow[j-1] + lastRow[j];
                    temp.push_back(element);
                }
            }
            lastRow = temp;
        }
       
       return lastRow;
    }
};

// optimal solution
class Solution {
public:

    vector<int> getRow(int rowIndex) {
        
        long long old = 1; // not int because Integer overflow in further process
        
        vector<int> output = {1};
        for(int i=1;i<=rowIndex;i++){
            old = (old *(rowIndex - i + 1))/i; // first multification then divide 
            // In C++, integer division truncates the fractional part.
            output.push_back(old);
        }

        return output;
    }
};