#include <bits/stdc++.h>
using namespace std;

class Time
{
private:
    int days, hours, minutes;
public:
    Time(int d, int h, int m)
    {
        days = d;
        hours = h;
        minutes = m;
    }
    Time Sum(const Time& t)
    {
        int min_sum = this->minutes + t.minutes;
        int hour_sum = this->hours + t.hours;
        int day_sum = this->days + t.days;
        if (min_sum >= 60)
        {
            hour_sum += min_sum / 60;
            min_sum %= 60;
        }
        if (hour_sum >= 24)
        {
            day_sum += hour_sum / 24;
            hour_sum %= 24;
        }
        return Time(day_sum, hour_sum, min_sum);
    }
    void Show() const
    {
        cout << days << " " << hours << " " << minutes << "\n";
    }
};

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int d1, h1, m1, d2, h2, m2;
    cin >> d1 >> h1 >> m1 >> d2 >> h2 >> m2;
    Time t1(d1, h1, m1);
    Time t2(d2, h2, m2);
    t1.Sum(t2).Show();
    return 0;
}