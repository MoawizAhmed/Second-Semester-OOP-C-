#include <iostream>
using namespace std;

int main()
{
    int marks;
    cin >> marks;

    try
    {
        if (marks < 0 || marks > 100)
        {
            throw "Invalid marks";
        }

        if (marks >= 50)
        {
            cout << "Pass" << endl;
        }
        else
        {
            cout << "Fail" << endl;
        }
    }
    catch (const char* message)
    {
        cout << message << endl;
    }

    return 0;
}