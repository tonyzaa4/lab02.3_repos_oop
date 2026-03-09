#include <iostream>
#include <Windows.h>
#include <locale.h>
#include "Point.h"

using namespace std;

#pragma pack(push, 1)
class PointPacked {
    double x;
    double y;
};
#pragma pack(pop)

int main() {
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    cout << "Розмір класу Point: " << sizeof(Point) << " байт" << endl;
    cout << "Розмір PointPacked з #pragma pack(1): " << sizeof(PointPacked) << " байт" << endl;
    cout << "--------------------------------------" << endl;

    Point p1;
    cout << "Демонстрація Init() та Display() для p1:" << endl;
    p1.Init(3.0, 4.0);
    p1.Display();

    cout << "\nВідстань до початку координат: " << p1.distanceToOrigin() << endl;
    cout << "Полярний радіус (r): " << p1.getPolarRadius() << endl;
    cout << "Полярний кут (у радіанах): " << p1.getPolarAngle() << endl;
    cout << "--------------------------------------" << endl;

    cout << "Демонстрація вводу >> та виводу << :" << endl;
    Point p2;
    cin >> p2;
    cout << "Ви ввели точку: " << p2 << endl;
    cout << "--------------------------------------" << endl;

    cout << "Демонстрація порівняння (== та !=):" << endl;
    if (p1 == p2) {
        cout << "Точки p1 та p2 однакові." << endl;
    }
    else {
        cout << "Точки p1 та p2 різні (p1 != p2)." << endl;
    }
    cout << "--------------------------------------" << endl;

    cout << "Демонстрація інкременту/декременту (p1 = " << p1 << "):" << endl;
    ++p1;
    cout << "Після ++p1 (збільшився x): " << p1 << endl;
    p1++;
    cout << "Після p1++ (збільшився y): " << p1 << endl;
    cout << "--------------------------------------" << endl;

    cout << "Демонстрація масиву об'єктів:" << endl;
    Point arr[2];
    arr[0].Init(1.5, 2.5);
    arr[1].Init(-3.0, 6.0);
    for (int i = 0; i < 2; i++) {
        cout << "arr[" << i << "] = " << arr[i] << ", Відстань = " << arr[i].distanceToOrigin() << endl;
    }

    return 0;
}