#include "Time.h"
#include <iostream>
using namespace std;

int main()
{
    // 1. Введення одного об'єкта з клавіатури
    Time t1;
    cout << "Enter first time:" << endl;
    t1.Read();

    cout << endl << "First time:" << endl;
    t1.Display();

    // 2. Створення іншого об'єкта через Init
    Time t2;
    t2.Init(12, 30, 45);

    cout << endl << "Second time:" << endl;
    t2.Display();

    // 3. Порівняння двох моментів часу
    cout << endl;
    cout << "t1 = " << t1.toString() << endl;
    cout << "t2 = " << t2.toString() << endl;
    cout << "t1 == t2 : " << t1.isEqual(t2) << endl;
    cout << "t1 != t2 : " << t1.isNotEqual(t2) << endl;
    cout << "t1 > t2  : " << t1.isGreater(t2) << endl;
    cout << "t1 < t2  : " << t1.isLess(t2) << endl;
    cout << "t1 >= t2 : " << t1.isGreaterOrEqual(t2) << endl;
    cout << "t1 <= t2 : " << t1.isLessOrEqual(t2) << endl;

    // 4. Масив об'єктів
    Time arr[2];

    cout << endl << "Enter arr[0]:" << endl;
    arr[0].Read();

    cout << endl << "Enter arr[1]:" << endl;
    arr[1].Read();

    cout << endl << "Array of objects:" << endl;
    for (int i = 0; i < 2; i++)
    {
        cout << "arr[" << i << "] = " << arr[i].toString() << endl;
    }

    return 0;
}