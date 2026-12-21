class Solution {
public:
    string largestOddNumber(string num) {
        string output="";
        int n = num.size();
        int index = -1;

        for(int i=n-1;i>=0;i--){
            if(num[i]%2 !=0 ){
                index = i;
                break;            
            }
        }
        for(int i=0;i<=index;i++){
            output.push_back(num[i]);
        }

        return output;
    }
};

// more optimal
class Solution {
public:
    string largestOddNumber(string num) {

        int n = num.size();

        for(int i=n-1;i>=0;i--){
            if(num[i]%2 !=0 ){
                return num.substr(0, i + 1);            
            }
        }

        return "";
        
    }
};