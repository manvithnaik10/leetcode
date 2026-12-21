class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int i = 1;
        int j = 0 ;
        int m = target.size();
        vector<string> s;

        while(i <= target[m-1]){
            while(i != target[j]){
                s.push_back("Push");
                s.push_back("Pop");
                i++;
            }
            
            if(target[j] == i){
                s.push_back("Push");
            }
           i++;
           j++;
        }
        return s;
    }
};