#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;
template <class T>
T* expandArray(T*& currentArray, int& size, T num);
int performOperation(int a, int b, char op);
int findClosingParenthesis(const string& expr, int start);
int evaluateExpression(const string& expr, int start, int end);
int evaluateExpression(const string& expr);
int main()
{
    ifstream solve("Expressions.txt");
    char expression[40];
    int* answer = nullptr;
    int currSize = 0;
    int ans = 0;
    while (!solve.eof())
    {
        solve.getline(expression, 39);
        ans = evaluateExpression(expression);
        answer = expandArray<int>(answer, currSize, ans);
    }
    for (int i = 0; i < currSize; i++)
    {
        cout << answer[i] << endl;
    }
    delete[] answer;
    return 0;
}
template <class T>
T* expandArray(T*& currArr, int& size, T num)
{
    T* newArr = new T[size + 1];
    int i = 0;
    for (i = 0; i < size; i++)
    {
        newArr[i] = currArr[i];
    }
    newArr[i] = num;
    size++;
    delete[] currArr;
    return newArr;
}
int performOperation(int a, int b, char op)
{
    switch (op)
    {
    case '+':
        return a + b;
    case '-':
        return a - b;
    case '*':
        return a * b;
    case '/':
        return a / b;
    default:
        return 0;
    }
}
int findClosingParenthesis(const string& expr, int start)
{
    int counted = 0;
    for (int i = start; i < expr.length(); ++i)
    {
        if (expr[i] == '(')
        {
            counted++;
        }
        else if (expr[i] == ')')
        {
            counted--;
            if (counted == 0)
            {
                return i;
            }
        }
    }
    return -1;
}
int evaluateExpression(const string& expr, int start, int end)
{
    if (start == end)
    {
        return atoi(expr.substr(start, 1).c_str());
    }
    int lowPrecedence = INT_MAX;
    int splitIndex = -1;
    int parentheses = 0;

    for (int i = end; i >= start; --i)
    {
        if (expr[i] == ')')
        {
            parentheses++;
        }
        else if (expr[i] == '(')
        {
            parentheses--;
        }
        if (parentheses == 0 && strchr("+-*/", expr[i]))
        {
            int currentprecedence = parentheses * 10 + (strchr("*/", expr[i]) ? 1 : 0);

            if (currentprecedence <= lowPrecedence)
            {
                lowPrecedence = currentprecedence;
                splitIndex = i;
            }
        }
    }
    if (splitIndex == -1)
    {
        return 0;
    }
    int leftOperand = evaluateExpression(expr, start, splitIndex - 1);
    int rightOperand = evaluateExpression(expr, splitIndex + 1, end);
    return performOperation(leftOperand, rightOperand, expr[splitIndex]);
}
int evaluateExpression(const string& expr)
{
    return evaluateExpression(expr, 0, expr.length() - 1);
}