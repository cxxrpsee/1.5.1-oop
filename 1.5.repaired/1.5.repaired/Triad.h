#pragma once
#include <string>
using namespace std;

class Triad
{
private:
    int first;
    int second;
    int third;

public:
    Triad();
    Triad(int first, int second, int third);

    int getFirst() const;
    int getSecond() const;
    int getThird() const;

    bool setFirst(int value);
    bool setSecond(int value);
    bool setThird(int value);

    bool Init(int first, int second, int third);
    void Read();
    void Display() const;
    string toString() const;

    bool isEqual(const Triad& t) const;
    bool isNotEqual(const Triad& t) const;
    bool isGreater(const Triad& t) const;
    bool isLess(const Triad& t) const;
};