class Solution {
public:
    bool isvalid(string s){
        int balance = 0;
        int i =0;
        for(int i= 0 ; i< s.size(); i++){
         if(s[i] == '(')
         balance++;
         else 
         balance--;

         if(balance < 0)
         return false;
        

        }
        return balance == 0;
    }
    void Print(int index,string &str,vector<string> &s, int n){

       if(index >= 2 *n){
        if(isvalid(str)){
        s.push_back(str);
        }
        return;
       }  

        str.push_back('(');

        Print(index+1,str,s,n);

        str.pop_back();

        str.push_back(')');

        Print(index+1,str,s,n);
        str.pop_back();

    }
    vector<string> generateParenthesis(int n) {
        vector<string> s;
        string str;
 
         Print(0,str,s,n);

        return s;
    }
};