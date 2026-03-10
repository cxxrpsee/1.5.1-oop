#include "Time.h"
#include <iostream>
#include <sstream>
#include <iomanip>
using namespace std;

Time::Time()
{
    triad.Init(0, 0, 0);
}

Time::Time(int hours, int minutes, int seconds)
{
    Init(hours, minutes, seconds);
}

Triad Time::getTriad() const
{
    return triad;
}

int Time::getHours() const
{
    return triad.getFirst();
}

int Time::getMinutes() const
{
    return triad.getSecond();
}

int Time::getSeconds() const
{
    return triad.getThird();
}

bool Time::setTriad(Triad value)
{
    int h = value.getFirst();
    int m = value.getSecond();
    int s = value.getThird();

    if (h < 0 || h > 23) return false;
    if (m < 0 || m > 59) return false;
    if (s < 0 || s > 59) return false;

    triad = value;
    return true;
}

bool Time::setHours(int value)
{
    if (value < 0 || value > 23) return false;
    Triad t = triad;
    t.setFirst(value);
    triad = t;
    return true;
}

bool Time::setMinutes(int value)
{
    if (value < 0 || value > 59) return false;
    Triad t = triad;
    t.setSecond(value);
    triad = t;
    return true;
}

bool Time::setSeconds(int value)
{
    if (value < 0 || value > 59) return false;
    Triad t = triad;
    t.setThird(value);
    triad = t;
    return true;
}

bool Time::Init(int hours, int minutes, int seconds)
{
    Triad t;
    t.Init(hours, minutes, seconds);
    return setTriad(t);
}

void Time::Read()
{
    int h, m, s;
    do
    {
        cout << "hours = "; cin >> h;
        cout << "minutes = "; cin >> m;
        cout << "seconds = "; cin >> s;
    } while (!Init(h, m, s));
}

void Time::Display() const
{
    cout << "time = " << toString() << endl;
}

string Time::toString() const
{
    stringstream sout;
    sout << setw(2) << setfill('0') << getHours() << ":"
        << setw(2) << setfill('0') << getMinutes() << ":"
        << setw(2) << setfill('0') << getSeconds();
    return sout.str();
}

bool Time::isEqual(const Time& t) const
{
    return triad.isEqual(t.triad);
}

bool Time::isNotEqual(const Time& t) const
{
    return !isEqual(t);
}

bool Time::isGreater(const Time& t) const
{
    return triad.isGreater(t.triad);
}

bool Time::isLess(const Time& t) const
{
    return triad.isLess(t.triad);
}

bool Time::isGreaterOrEqual(const Time& t) const
{
    return isGreater(t) || isEqual(t);
}

bool Time::isLessOrEqual(const Time& t) const
{
    return isLess(t) || isEqual(t);
}