#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;


auto reversedWords(std::string text)->std::string {
    reverse(text.begin(), text.end());

    for (int l = 0, r = 0; r <= text.size(); r++) {
        if (r == text.size() || text[r] == ' ') {
            reverse(text.begin() + l, text.begin() + r);
            l = r + 1;
        }
    }

    return text;
}


auto main() ->int {
    std::cout << reversedWords("A quick brown fox") <<'\n';
    std::cout << reversedWords("Quick fox") << '\n';
    std::cout << reversedWords("") << '\n';
    std::cout << reversedWords("1 2 3") << '\n';
}
