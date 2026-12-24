class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int ans=0;
        stack<int>s;
        for(int i=0;i<tokens.size();i++){
            if(isOperator(tokens[i])){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();
                int ans = computeResult(b, a, tokens[i]);
                s.push(ans);
            }
            else{
                int temp= convertToNumber(tokens[i]);
                s.push(temp);
            }
        }

        return s.top();
    }

    bool isOperator(string s){
        if(s== "+" || s== "-" || s=="*" || s== "/"){
            return true;
        }
        return false;
    }

    int computeResult(int a, int b, string operate){
        switch(operate[0]){
            case '+':
                return a+b;
            case '-':
                return a-b;
            case '*':
                return a*b;
            case '/':
                return a/b;
            default:
                return 0;
        }
    }

    int convertToNumber(string s){
        return std::stoi(s);
    }
};
