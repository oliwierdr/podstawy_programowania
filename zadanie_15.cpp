https://www.codewars.com/kata/56abc5e63c91630882000057/train/cpp //<link>
#include <string>
#include <functional>

long nextNumb(const long val) {
    if (val >= 9876543201L) {
        return -1;
    }

    std::string limit = std::to_string(val);
    int minLen = limit.length();

    for (int len = minLen; len <= 10; len++) {
        std::string result;
        bool found = false;

        std::function<void(int, int, int, bool)> dfs;

        dfs = [&](int pos, int mask, int sum, bool greater) {
            if (found) return;

            if (pos == len) {
                if (greater && sum % 3 == 0 &&
                    (result.back() - '0') % 2 != 0) {
                    found = true;
                }
                return;
            }

            for (int d = (pos == 0 ? 1 : 0); d <= 9; d++) {
                if (mask & (1 << d)) continue;

                bool newGreater = greater;

                if (len == minLen && !greater) {
                    int target = limit[pos] - '0';

                    if (d < target) continue;
                    if (d > target) newGreater = true;
                }

                result.push_back('0' + d);

                dfs(pos + 1, mask | (1 << d),
                    sum + d, newGreater);

                if (found) return;

                result.pop_back();
            }
        };

        dfs(0, 0, 0, len > minLen);

        if (found) {
            return std::stol(result);
        }
    }

    return -1;
}
