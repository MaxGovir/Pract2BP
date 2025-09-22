#include <iostream>
using namespace std;
int main() 
{
    int A = 5; 
    if (A > 0)
        A = A + 1;
    else
        A = A - 2;

    cout << "Result: " << A << endl;
    return 0;
}
