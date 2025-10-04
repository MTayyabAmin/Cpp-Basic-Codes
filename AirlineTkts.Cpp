#include <iostream>
using namespace std;
int main()
{
    string country;
    double price, dis, f_price;
    cout <<"Country: ";
    getline(cin, country);
    cout <<"Ticket Price: ";
    cin >>price;
    if (country == "Ireland")
        dis = 10;
    else
        dis = 5;
    f_price = price-(price*dis/100);
    cout <<"Discounted Price: " <<f_price;
    return 0;
}