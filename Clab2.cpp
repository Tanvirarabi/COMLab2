#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;
bool isOperator(char ch)
{
    string ops = "+-*/%=<>!&|^~";
    return ops.find(ch) != string::npos;
}
bool isPunctuation(char ch)
{
    string punct = "();:{}[],.#'\"?";
    return punct.find(ch) != string::npos;
}
int main()
{
    ifstream file("code.txt");
    if (!file)
    {
        cout << "Error: Could not open file!" << endl;
        return 1;
    }
    char ch;
    string token = "";
    cout << "Tokens are in the text file:\n";
    while (file.get(ch))
    {
        if (isalnum(ch) || ch == '_')
        {
            token += ch;
        }
        else
        {
            if (!token.empty())
            {
                cout << token << " -->Constant" << endl;
                token = "";
            }
            if (isOperator(ch))
                cout << ch << " --> Operator" << endl;
            else if (isPunctuation(ch))
                cout << ch << " --> Punctuation" << endl;
        }
    }
    if (!token.empty())
        cout << token << " -->Constant" << endl;
    file.close();
    return 0;
}
