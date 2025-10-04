#include <iostream>
using namespace std;
int main()
{
    double t1, t2, diff;
    cout <<"Temperature City 1: ";
    cin >>t1;
    cout <<"Temperature City 2: ";
    cin >>t2;
    if (t1>t2)
        diff = t1-t2;
    else
        diff = t2-t1;
    if (diff > 10)
        cout <<"Difference is too Big";
    return 0;
}