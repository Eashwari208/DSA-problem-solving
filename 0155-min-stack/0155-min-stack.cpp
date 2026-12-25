class MinStack {
    stack<int> arr;
    stack<int> minStack;

public:
    MinStack() {
        
    }

    void push(int value) {
        arr.push(value);

        if(minStack.empty() || value <= minStack.top()) {
            minStack.push(value);
        }
    }

    void pop() {
        if(arr.top() == minStack.top()) {
            minStack.pop();
        }

        arr.pop();
    }

    int top() {
        return arr.top();
    }

    int getMin() {
        return minStack.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */