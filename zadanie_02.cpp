https://www.codewars.com/kata/5715eaedb436cf5606000381/train/cpp // <link>
#include <vector>

int positive_sum(const std::vector<int>& vec) {
  // Your code here
  int sum = 0;
  for (int i = 0; i < vec.size(); i++) {
    if (vec[i] > 0) {
      sum += vec[i];
    }
  }
  
  return sum;
}
