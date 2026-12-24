class MinStack {
private:
    vector<int>v;
    vector<int>minStack;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        v.push_back(val);
        int minStackSize = minStack.size();
        if(minStack.size()==0){
            minStack.push_back(val);
        }
        else{
            int currMin = min(val, minStack[minStackSize-1]);
            minStack.push_back(currMin);
        }
    }
    
    void pop() {
        if(v.size()>0){
            v.pop_back();
            minStack.pop_back();
        }
    }
    
    int top() {
        if(v.size()>0){
            return v[v.size()-1];
        }
        return 0;
    }
    
    int getMin() {
        return minStack[minStack.size()-1];
    }
};
