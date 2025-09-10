#include <iostream>
#include <cstring>
using namespace std;

class Lift
{
    char* name;
    int minFloor;
    int maxFloor;
    int current;
    bool working;


public:

    Lift() :name(nullptr), minFloor(0), maxFloor(0), working(false) {}

    Lift(const char* n, int minF, int maxF, int start, bool state)
        : minFloor(minF), maxFloor(maxF), current(start), working(state)
    {
        name = new char[strlen(n) + 1];
        strcpy_s(name, strlen(n) + 1, n);
    }

    ~Lift()
    {
        delete[] name;
    }


    void turnOn()
    {
        working = true;
    }


    void turnOff()
    {
        working = false;
    }


    void getState()
    {
        if (working)
        {
            cout << "Lift is working" << endl;
        }
        else
        {
            cout << "Lift is not working" << endl;
        }
    }

    void getCurrentFloor()
    {
        cout << "Current floor is: " << current << endl;
    }

    void callLift(int floor)
    {
        if (!working)
        {
            cout << "Lift can`t move, it`s not working!" << endl;
            return;
        }

        if (floor < minFloor || floor > maxFloor)
        {
            cout << "Invalid floor! Range: " << minFloor << " - " << maxFloor << endl;
            return;
        }

        cout << "Moving from floor " << current << " to " << floor << "..." << endl;
        current = floor;
        cout << "Arrived at floor " << current << endl;
    }

    void print()
    {
        cout << "Lift: " << name
            << ", range: " << minFloor << " - " << maxFloor
            << ", current: " << current << ", state: ";

        if (working)
        {
            cout << "working" << endl;
        }
        else
        {
            cout << "not working" << endl;
        }
    }
};

int main()
{

    Lift lift("Lift A", 1, 10, 1, false);

    lift.print();
    lift.getState();
    lift.getCurrentFloor();

    lift.turnOn();
    lift.getState();

    lift.callLift(5);
    lift.getCurrentFloor();

    lift.callLift(11);
    lift.turnOff();
    lift.callLift(3);

    return 0;
}