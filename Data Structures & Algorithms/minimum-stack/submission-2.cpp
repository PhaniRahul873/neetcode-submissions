class MinStack {
public:
    
    stack<int> st1;
    stack<int> st2;
    int mini=INT_MAX;
    MinStack() {
        
    }
    
    void push(int val) {
       st1.push(val);
       mini=min(val,mini);
       st2.push(mini);
    }
    
    void pop() {
        st1.pop();
        st2.pop();
        if (st2.empty()) {
            mini=INT_MAX;
        }
        else{
            mini=st2.top();
        }
    }
    
    int top() {
        return st1.top();
    }
    
    int getMin() {
        return st2.top();
    }
};
