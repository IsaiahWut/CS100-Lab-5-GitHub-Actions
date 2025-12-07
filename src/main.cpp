#include <iostream>
#include "../header/rectangle.hpp"

using namespace std;

int main()
{
    Rectangle rect1, rect2;
    rect1.set_width(3);
    rect1.set_height(4);

    rect2.set_width(4);
    rect2.set_height(2);

    cout << "Rectangle 1 area: " << rect1.area() << endl;
    cout << "Rectangle 2 area: " << rect2.area() << endl;

    Rectangle rect3(4,5);

    cout << "Rect3 area: " << rect3.area() << endl;
    cout << "Rect3 perimeter: " << rect3.perimeter() << endl;

    return 0;
}