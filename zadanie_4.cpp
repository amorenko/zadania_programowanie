
//https://www.codewars.com/kata/5a2be17aee1aaefe2a000151

#include <vector>

int arrayPlusArray(std::vector<int> a, std::vector<int> b) {
  int sum = 0;
  
  for(int x : a){
    sum += x;
  }
  for(int y : b){
    sum += y;
  }
  return sum;
}
