#include <iostream>
using namespace std;
int main()
{
    int holidays, workingDays, playTime, norm, diff, hrs, min;
    cout <<"Holidays: ";
    cin >>holidays;
    workingDays = 365 - holidays;
    playTime = (workingDays * 63) + (holidays * 127);
    norm = 30000;
    if (playTime > norm)
    {
        diff = playTime - norm;
        hrs = diff / 60;
        min = diff % 60;
        cout << "Tom will run away"<<endl;
        cout <<hrs<<" hours and "<<min<<" minutes for play";
    } 
    else
    {
        diff = norm - playTime;
        hrs = diff / 60;
        min = diff % 60;
        cout <<"Tom sleeps well"<<endl;
        cout <<hrs<<" hours and "<<min<<" minutes less for play";
    }
    return 0;
}