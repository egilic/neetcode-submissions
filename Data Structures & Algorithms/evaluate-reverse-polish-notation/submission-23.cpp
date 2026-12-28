class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> operands;
        stack<string> operators;
        for (size_t i = 0; i < tokens.size(); ++i) {
            if (tokens[i] == "+" || tokens[i] == "-" ||
                tokens[i] == "*" || tokens[i] == "/") {
                operators.push(tokens[i]);
            } else {
                operands.push(stoi(tokens[i]));
            }

            if (operands.size() >= 2 && operators.size() >= 1) {
                int op1 = operands.top();
                operands.pop();

                int op2 = operands.top();
                operands.pop();

                string operation = operators.top();
                operators.pop();

                int sum = 0;
                if (operation == "/") {
                    sum += op2 / op1;
                } else if (operation == "*") {
                    sum += op2 * op1;
                } else if (operation == "+") {
                    sum += op2 + op1;
                } else {
                    // operation == "-"
                    sum += op2 - op1;
                }
                operands.push(sum);
            }
        }
        return operands.top();
    }
};
