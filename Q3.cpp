//WAP to demonstrate static data member and static member function.

#include <iostream>

using namespace std;

class Demo {
    static int count;
    int id;

public:
    Demo() {
        count++;
        id = count;
    }

    static void showCount() {
        cout << "Total objects created: " << count << endl;
    }

    void showId() {
        cout << "Object ID: " << id << endl;
    }
};

int Demo::count = 0;

int main() {
    Demo::showCount();

    Demo d1;
    Demo d2;

    d1.showId();
    d2.showId();

    Demo::showCount();

    Demo d3;
    d3.showId();

    Demo::showCount();

    return 0;
}