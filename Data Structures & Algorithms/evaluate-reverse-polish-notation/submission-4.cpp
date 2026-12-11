class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        stack<int> operands;
        for (int i = 0; i < tokens.size(); i++) {
            string a = tokens[i];
            if (a == "+" || a == "-" || a == "*" || a == "/") {
                if (a == "+") {
                    int t1 = operands.top();
                    operands.pop();
                    int t2 = operands.top();
                    operands.pop();
                    int t3 = t1 + t2;
                    operands.push(t3);
                }
                if (a == "*") {
                    int t1 = operands.top();
                    operands.pop();
                    int t2 = operands.top();
                    operands.pop();
                    int t3 = t1 * t2;
                    operands.push(t3);
                }
                if (a == "-") {
                    int t1 = operands.top();
                    operands.pop();
                    int t2 = operands.top();
                    operands.pop();
                    int t3 = t2 - t1;
                    operands.push(t3);
                }
                if (a == "/") {
                    int t1 = operands.top();
                    operands.pop();
                    int t2 = operands.top();
                    operands.pop();
                    int t3 = t2 / t1;
                    operands.push(t3);
                }
            } else {
                int n = stoi(a);
                operands.push(n);
            }
        }
        return operands.top();
    }
};
