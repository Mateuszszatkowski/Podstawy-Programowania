//https://www.codewars.com/kata/5b190aa7803388ec97000054/train/cpp

#include <vector>

int tram(int stops, const std::vector<int>& a, const std::vector<int>& b) {
  // "GoodLuck";
 int capacity = 0;
 int max = 0;
for(int i =0; i < stops; i++){
  capacity = capacity - a[i] + b[i]; 
if(capacity > max){
  max = capacity;
}
  }
  return max;
  
  }
