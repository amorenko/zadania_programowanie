
//https://www.codewars.com/kata/576b93db1129fcf2200001e6

#include<vector>
using namespace std;

int sum(vector<int> numbers)
{
    if (numbers.size() <= 1){ //returns zero if number of vector is less than 1
      return 0;
   }
  int total = 0; //starts with 0
  int min_val = numbers[0]; // starts at first element
  int max_val = numbers[0]; // starts at first element
  
  for (int num : numbers) { //"For each int num in numbers..." : — Separates the element variable from the collection.
    total += num;
    if (num < min_val) min_val = num; //updates min_val whenever a smaller value is found.
    if (num > max_val) max_val = num; //updates max_val whenever a larger value is found.
    }
    return total - min_val - max_val; //
  
  
}
