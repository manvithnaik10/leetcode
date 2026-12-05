class Solution {
public:
    void reverseString(vector<char>& s) {
        int i = 0;
        int j = s.size()-1;
        while(i < j){
            if(s[i] != s[j]){
            char x = s[i];
            s[i] = s[j];
            s[j] = x;
            }
            i++;
            j--;
        }
    }
};