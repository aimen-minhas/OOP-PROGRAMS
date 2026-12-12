#include <iostream>
using namespace std;

// This program finds the square two times
int findSquare(int &value)
{
    value = value * value;
    return value;
}

int main()
{
    int myNum = 2;
    cout << "Is " << findSquare(myNum = findSquare(myNum)) << " equal to ";
    cout << myNum << "^4 ?" << endl;
    return 0;
}

/* Output:
Is 16 equal to 16^4 ?
*/
