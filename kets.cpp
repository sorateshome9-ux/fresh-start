#include <iostream>
#include <limits>
using namespace std;
int main()
{
    int a;
    cout << "Enter a number: ";
    cin >> a;
    if (cin.fail())
    {
        cout << "Invalid input. Please enter a number." << endl;
        cin.clear();                                         // clear the error flag
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
    }
    else
    {
        cout << "You entered: " << a << endl;
    }
    return 0;
}