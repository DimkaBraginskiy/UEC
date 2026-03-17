#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;



auto printHorizontalWall(int size, char symbol = '#')->void {
    for (int i = 0; i < size; i++) {
        cout << symbol;
    }
    cout << '\n';
}

auto printSpaces(int amount) {
    for (int i = 0; i < amount; i++) {
        cout << ' ';
    }
}

auto boxPrint(std::vector<std::string> array, char symbol = '#') ->void {
    for (auto elem : array) {
        if (elem != "") {
            break;
        }
        symbol = '*';
    }


    int maxSizeIndex = std::max_element(array.begin(), array.end()) - array.begin();
    int maxSize = array[maxSizeIndex].size()+2;

    cout << maxSize << endl;

    printHorizontalWall(maxSize, symbol);

    for (auto word : array) {
        cout << symbol << word;
        printSpaces(maxSize - word.size() - 2);
        cout << symbol << '\n';
    }

    printHorizontalWall(maxSize, symbol);
}

auto main() ->int {
    boxPrint({"a", "quick", "brown", "fox"});
    boxPrint({"a", "quick", "brown", "fox"}, '*');
    boxPrint({"a", "quick", "brown", "fox"}, '#');
    boxPrint(std::vector<std::string>{"a", "quick","brown", "fox"}, '#');
    boxPrint({""});
    boxPrint({});
    boxPrint({}, '#');
    boxPrint({"", "hmmmm", ""});
    boxPrint({"", "", ""});
}