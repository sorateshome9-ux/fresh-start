#include <iostream>
#include <fstream>
#include <filesystem>
#include <string>

using namespace std;
int main()
{
    ofstream mytest, mynewtest;
    ifstream outtest, outtest2;

    mytest.open("mytest.txt", ios::out);
    mynewtest.open("mynewtest.text");
    outtest.open("mytest.txt");
    outtest2.open("mytest.txt");

    if (mytest.is_open())
    {
        mytest << "hello and welcome" << endl;
        mytest << "hello and welcome" << endl;
        mytest << "hello and welcome" << endl;
        mytest.close();
    }

    if (outtest.is_open())
    {
        cout << "the contents of mystest.txt are:" << endl;
        string line;
        while (getline(outtest, line))
        {
            cout << line << endl;
        }
        outtest.close();
    }

    if (mynewtest.is_open())
    {
        string line;
        while (getline(outtest2, line))
        {
            mynewtest << line << endl;
        }
    }

    return 0;
}
