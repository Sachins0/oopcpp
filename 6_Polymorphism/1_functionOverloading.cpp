#include<bits/stdc++.h>
using namespace std;

class Area {
    public:
    int area(int side) { // for square
        return side * side;
    }
    int area(int length, int breadth) { // for rectangle
        return length * breadth;
    }
    double area(double radius) { // for circle
        return 3.14 * radius * radius;
    }
};
int main(){
    Area a1;
    cout << "Area of square with side 5: " << a1.area(5) << endl;
    cout << "Area of rectangle with length 5 and breadth 10: " << a1.area(5, 10) << endl;
    cout << "Area of circle with radius 7.5: " << a1.area(7.5) << endl;
    return 0;
}