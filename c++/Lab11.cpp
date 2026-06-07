#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    try
    {
        ifstream file;
        file.open("data.txt");

        if (!file)
        {
            throw "File not found";
        }

        cout << "File opened successfully" << endl;

        file.close();
    }
    catch (const char* msg)
    {
        cout << msg << endl;
    }

    return 0;
}