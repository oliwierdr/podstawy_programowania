https://www.codewars.com/kata/5583090cbe83f4fd8c000051/train/cpp // <link>
#include <vector>
std::vector<int> digitize(unsigned long n) { 
  std::vector<int> result;
  do {
    result.push_back(n % 10);
    n/= 10;
  } while (n > 0);
  
  return result;

}
