#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Interval {
public:
    int begin;
    int end;
};

auto intervalStorer()->void {
    auto intervals = vector<Interval>();

    while (true) {
        cout << "Enter begin time: ";
        int begin;
        cin >> begin;

        cout << "Enter end time: ";
        int end;
        cin >> end;

        if (end < begin) {
            cout << "Wrong range" << '\n';

            sort(intervals.begin(), intervals.end(), [](Interval a, Interval b)->bool {
                return a.begin < b.begin;
            });

            for (int i = 0; i < intervals.size(); i++) {


                //wrong merging
                for (int j = i+1; j < intervals.size(); j++) {
                    if (intervals[j].begin >= intervals[i].begin && intervals[j].end <= intervals[i].end) {
                        intervals.erase(intervals.begin() + j);
                        j--;
                    }else {
                        break;
                    }
                }
            }

            break;
        }

        Interval interval = { begin, end };
        intervals.push_back(interval);
    }
    for (auto interval : intervals) {
        cout << interval.begin << ' ' << interval.end << '\n';
    }
}

auto main() ->int {
    intervalStorer();
}