#include <iostream>
using namespace std;

int main() {
    int w[5] = {10, 20, 30, 40, 50};
    int *ptr = &w[3];
    cout << *(ptr-2) << "\n";
    cout << (*ptr)-2 << "\n";
    return 0;
}
