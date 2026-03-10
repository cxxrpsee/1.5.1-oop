#include "Triad.h"
#include <iostream>
#include <sstream>
using namespace std;

Triad::Triad()
{
    first = 0;
    second = 0;
    third = 0;
}

Triad::Triad(int first, int second, int third)
{
    Init(first, second, third);
}

int Triad::getFirst() const
{
    return first;
}

int Triad::getSecond() const
{
    return second;
}

int Triad::getThird() const
{
    return third;
}

bool Triad::setFirst(int value)
{
    first = value;
    return true;
}

bool Triad::setSecond(int value)
{
    second = value;
    return true;
}

bool Triad::setThird(int value)
{
    third = value;
    return true;
}

bool Triad::Init(int first, int second, int third)
{
    setFirst(first);
    setSecond(second);
    setThird(third);
    return true;
}

void Triad::Read()
{
    int a, b, c;
    cout << "first = "; cin >> a;
    cout << "second = "; cin >> b;
    cout << "third = "; cin >> c;
    Init(a, b, c);
}

void Triad::Display() const
{
    cout << "first = " << first << endl;
    cout << "second = " << second << endl;
    cout << "third = " << third << endl;
}

string Triad::toString() const
{
    stringstream sout;
    sout << "(" << first << ", " << second << ", " << third << ")";
    return sout.str();
}

bool Triad::isEqual(const Triad& t) const
{
    return first == t.first && second == t.second && third == t.third;
}

bool Triad::isNotEqual(const Triad& t) const
{
    return !isEqual(t);
}

bool Triad::isGreater(const Triad& t) const
{
    return (first > t.first) ||
        (first == t.first && second > t.second) ||
        (first == t.first && second == t.second && third > t.third);
}

bool Triad::isLess(const Triad& t) const
{
    return (first < t.first) ||
        (first == t.first && second < t.second) ||
        (first == t.first && second == t.second && third < t.third);
}