https://www.codewars.com/kata/576bb71bbbcf0951d5000044/train/cpp // <link>
#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input) {
  if (input.empty()) return {};
  int positivesCount = 0, negativesSum = 0;
  for (int num : input) {
    if (num > 0) positivesCount++;
    else if (num < 0) negativesSum += num;
  }
  
  return {positivesCount, negativesSum};
  
}
