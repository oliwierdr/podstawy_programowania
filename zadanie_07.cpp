https://www.codewars.com/kata/576b93db1129fcf2200001e6/train/cpp // <link>
#include<vector>
#include<algorithm>

using namespace std;

int sum(vector<int> numbers)
{
  if(numbers.size() <=2) {
    return 0;
  }
  sort(numbers.begin(), numbers.end());
       int result = 0;
  
  for(int i = 1; i < numbers.size() - 1; i++) {
    result += numbers[i];
  }
  return result;
    
}
