https://www.codewars.com/kata/5a2be17aee1aaefe2a000151/train/cpp // <link>
#include <vector>

int arrayPlusArray(std::vector<int> a, std::vector<int> b) {
  int sum = 0;
  
  for (int i = 0; i < a.size(); i++) {
    sum += a[i];
  }
  
  for (int i = 0; i < b.size(); i++) {
    sum += b[i];
  }
  
  return sum;
  
}
