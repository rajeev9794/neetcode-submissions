class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        stack<char>stk;
        int i=0;
        while(i<n){
            if(s[i]=='{' || s[i]=='(' || s[i]=='['){
                stk.push(s[i]);
            }
            else{
                if(stk.empty()){
                    return false;
                }
                char c = stk.top();
                stk.pop();
                //cout<<c<<" "<<s[i]<<endl;
                if(findInvert(c)!=s[i]){
                    return false;
                }
            }
            i++;
        }
        if(stk.empty()){
            return true;
        }
        return false;
    }

    char findInvert(char c){
        if(c=='(')
        return ')';
        else if(c=='{'){
            return '}';
        }
        else if(c=='['){
            return ']';
        }
        return ' ';
    }
};
