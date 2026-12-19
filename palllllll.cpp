// palllllll.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

class Ball {
private:
    float x;
    float y;
    int radius;
    float xDelta;
    float yDelta;

public:
    Ball(float x, float y, int radius, float xDelta, float yDelta) {
        this->x = x;
        this->y = y;
        this->radius = radius;
        this->xDelta = xDelta;
        this->yDelta = yDelta;
    }
    float getx()const { return x; }
    void srtx(float x) { this->x = x; }

    float gety()const { return y; }
    void setY(float y) { this->y = y; }

    int getRadius()const { return radius; }
    void setRadius(int radius) { this->radius = radius; }

    float getXDelta()const { return xDelta; }
    void setXDelta(float xDelta) { this->xDelta = xDelta; }

    float getyDelta()const { return yDelta; }
    void setyDelta(float yDelta) { this-> yDelta = yDelta; }


    void move() {
        x += xDelta;
        y += yDelta;
    }
    void reflectHorizontal() {
        xDelta = -xDelta;
    }
    void reflectVertical() {
        yDelta = -yDelta;
    }
    string tostring()const {
        return "Ball[(" + to_string(x) + "," + to_string(y) + "),speed=(" +
            to_string(xDelta) + "," + to_string(yDelta) + ")]";
    }
};
int main()
{
    Ball b(10.0f, 20.0, 5, 2.5f, 3.0f);
    cout << b.tostring() << endl;

    b.move();
    cout << "After move: " << b.tostring() << endl;

    b.reflectHorizontal();
    b.reflectVertical();
    b.move();
    cout << "After reflect & move: " << b.tostring() << endl;
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
