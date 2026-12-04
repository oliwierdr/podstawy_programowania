https://www.codewars.com/kata/56cd44e1aa4ac7879200010b/train/cpp // <link>
#include <string>
#include <cctype>
bool is_uppercase(const std::string &s) {
  for(char c : s) {
    if(std::islower(static_cast<unsigned char>(c))) {
      return false;
    }
  }
  
  return true;
}
