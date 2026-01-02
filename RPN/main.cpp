#include <iostream>
#include <sstream>
#include <string>
#include <cctype>
#include "StackLinkedList.h"
int main() {
    std::cout << "Enter a postfix (RPN) expression:" << std::endl;
    std::string expression;
    std::getline(std::cin, expression);
    Stack<int> stack;
    std::stringstream ss(expression);
    std::string token;
    while (ss >> token) {
        // If token is a number
        if (std::isdigit(token[0]) ||
            (token[0] == '-' && token.size() > 1)) {
            stack.push(std::stoi(token));
        }
        // If token is an operator
        else {
            int b = stack.pop();
            int a = stack.pop();
            int result;
            if (token == "+")
                result = a + b;
            else if (token == "-")
                result = a - b;
            else if (token == "*")
                result = a * b;
            else {
                std::cout << "Unknown operator" << std::endl;
                return 1;
            }
            stack.push(result);
        }
    }
    // Final result
    std::cout << stack.pop() << std::endl;
    return 0;
}