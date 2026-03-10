#pragma once
#include <string>
#include "Triad.h"
using namespace std;

class Time
{
private:
    Triad triad;

public:
    Time();
    Time(int hours, int minutes, int seconds);

    Triad getTriad() const;
    int getHours() const;
    int getMinutes() const;
    int getSeconds() const;

    bool setTriad(Triad value);
    bool setHours(int value);
    bool setMinutes(int value);
    bool setSeconds(int value);

    bool Init(int hours, int minutes, int seconds);
    void Read();
    void Display() const;
    string toString() const;

    bool isEqual(const Time& t) const;
    bool isNotEqual(const Time& t) const;
    bool isGreater(const Time& t) const;
    bool isLess(const Time& t) const;
    bool isGreaterOrEqual(const Time& t) const;
    bool isLessOrEqual(const Time& t) const;
};