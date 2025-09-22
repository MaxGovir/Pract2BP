#include <iostream>
using namespace std;
int main() 
{
    int A = 10, B = 4;
    if (A > B)
        A = A - B;
    else
        B = B - A;
    cout << "Result: A = " << A << endl;
    cout << "Result: B = " << B << endl;
    return 0;
}
