class MinStack {
public:
    MinStack() {
        
    }
    
    void push(int val) {
        if (min.empty() || min.back() >= val) {
            min.push_back(val);
        }
        values.push_back(val);
    }
    
    void pop() {
        if (!values.empty()) {
            if (values.back() == min.back()) {
                min.pop_back();
            }

            values.pop_back();
        }
    }
    
    int top() {
        return values.back();
    }
    
    int getMin() {
        return min.back();
    }
private:
    std::vector<int> values;
    std::vector<int> min;
};
