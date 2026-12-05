https://www.codewars.com/kata/580a4734d6df748060000045/train/cpp //<link>
#include <string>
#include <vector>
#include <cstddef>

std::string is_sorted_and_how(const std::vector<int> &numbers)
{
    bool ascending = true;
    bool descending = true;

    for (std::size_t i = 0; i < numbers.size() - 1; i++) {

        if (numbers[i] > numbers[i + 1]) {
            ascending = false;
        }

        if (numbers[i] < numbers[i + 1]) {
            descending = false;
        }
    }

    if (ascending) {
        return "yes, ascending";
    }

    if (descending) {
        return "yes, descending";
    }

    return "no";
}
