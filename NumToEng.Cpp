#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter number (0-100): ";
    cin >> n;
    string ones[] = {"zero","one","two","three","four","five","six","seven","eight","nine",
                     "ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen",
                     "seventeen","eighteen","nineteen"};
    string tens[] = {"", "", "twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
    if (n < 20)
        cout << ones[n];
    else if (n < 100)
    {
        cout << tens[n/10];
        if (n%10 != 0) cout << " " << ones[n%10];
    }
    else if (n == 100)
        cout << "one hundred";
    else
        cout << "Out of range";    
    return 0;
}