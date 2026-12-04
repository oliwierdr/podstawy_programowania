https://www.codewars.com/kata/5601409514fc93442500010b/train/cpp // <link>
#include <vector>
bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
  long long sum = 0;
 for(int i = 0; i < classPoints.size(); i++) {
   sum += classPoints[i];
 }
  return (long long)yourPoints * classPoints.size() > sum;
  }
