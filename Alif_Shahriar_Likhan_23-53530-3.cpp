#include <iostream>
#include <string>
using namespace std;

bool checkStart(string a)
{
    if (a.at(0) >= '0' && a.at(0) <= '9')
    {
        cout << " Invalid: Variable name cannot start with a number." << endl;
        return false;
    }
    return true;
}

bool checkNumAlpha(string a)
{
    for (int i = 0; i < a.length(); i++)
    {
        char ch = a.at(i);
        if (!((ch >= 'A' && ch <= 'Z') ||(ch >= 'a' && ch <= 'z') ||(ch >= '0' && ch <= '9') ))
        {
            cout << " Invalid: Variable name contains invalid character " << endl;
            return false;
        }
    }
    return true;
}

bool checkKeyword(string a)
{
    string keywords[] =
    {
        "int", "float", "double", "char", "void", "return", "if", "else", "for", "while","do", "switch", "case", "break", "continue", "class", "struct", "public", "private",
        "protected", "static", "const", "bool", "string", "new", "delete", "this", "using", "try", "catch", "throw", "include", "long", "short", "signed", "unsigned"
    };

    int size = sizeof(keywords) / sizeof(keywords[0]);
    for (int i = 0; i < size; i++)
    {
        if (a == keywords[i])
        {
            cout << " Invalid: Variable name cannot be a reserved keyword ." << endl;
            return false;
        }
    }
    return true;
}

void check(string name)
{
    bool startOk = checkStart(name);
    bool validChars = checkNumAlpha(name);
    bool notKeyword = checkKeyword(name);

    if (startOk && validChars && notKeyword)
        cout << " Valid variable name." << endl;
    else
        cout << " Invalid variable name." << endl;
}

int main()
{
    string a;
    cout << "Enter a variable name ";
    cin >> a;

    check(a);

    return 0;
}

