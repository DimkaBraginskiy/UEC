//endl cleans the buffer so better use /n

#include <iostream>
#include <string>
using namespace std;

auto task1() ->void {
    int x;
    double y;
    std::string z;

    cout << "Enter X int: ";
    cin >> x;
    cout << "Enter Y double: ";
    cin >> y;
    cout << "Enter Z string: ";
    cin >> z;



    for (int i = 0; i < x; i++) {
        cout << z << y << "\n";
    }
}

auto main() -> int {
    task1();
}
