#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    string figure;
    double s, l, w, r, b, h;
    cout << "Enter figure type (square, rectangle, circle, triangle): ";
    getline(cin, figure);
    double area;
    if (figure == "square")
    {
        cout<<"Enter side of square= ";
        cin >> s;
        area = s*s;
    }
    else if (figure == "rectangle")
    {
        cout<<"Enter length & width of rectangle= ";
        cin >> l >> w;
        area = l * w;
    }
    else if (figure == "circle")
    {
        cout<<"Enter radius of circle= ";
        cin >> r;
        area = M_PI * r * r;
    }
    else if (figure == "triangle")
    {        
        cout<<"Enter base & height of traingle= ";
        cin >> b >> h;
        area = 0.5 * b * h;
    }
    else
    {
        cout << "Invalid figure type!"<< endl;
        return 0;
    }
    cout <<area;
    return 0;
}