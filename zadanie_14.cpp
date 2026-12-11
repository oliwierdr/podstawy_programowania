https://www.codewars.com/kata/529eef7a9194e0cbc1000255/train/cpp //<link>
#include <string>
#include <algorithm>
#include <cctype>

bool isAnagram(std::string test, std::string original)
{
    if (test.size() != original.size()) {
        return false;
    }

    for (char &c : test) {
        c = std::tolower(static_cast<unsigned char>(c));
    }

    for (char &c : original) {
        c = std::tolower(static_cast<unsigned char>(c));
    }

    std::sort(test.begin(), test.end());
    std::sort(original.begin(), original.end());

    return test == original;
}
