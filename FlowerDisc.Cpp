#include <iostream>
using namespace std;
int main()
{
    int red, white, tulip;
    double total, dis;
    cout <<"Red Rose: ";
    cin >>red;
    cout <<"White Rose: ";
    cin >>white;
    cout <<"Tulips: ";
    cin >>tulip;
    total = red*2.0+white*4.10+tulip*2.50;
    cout <<"Original Price: "<<total<<endl;
    if (total>200)
    {
        dis = total-(total*0.20);
        cout <<"Price after Discount: "<< dis;
    }
    return 0;
}