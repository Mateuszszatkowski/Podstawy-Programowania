// https://www.codewars.com/kata/576b93db1129fcf2200001e6

#include<vector>
using namespace std;

int sum(vector<int> numbers){
if (numbers.size() <= 1) {
  return 0;
}
 
int maxVal = numbers[0];
int minVal = numbers[0];
int suma = 0;
   for (int i =0;i < numbers.size(); i++){
    if (numbers[i] < maxVal){
    maxVal = numbers[i];
    }
    else if (numbers[i] > minVal){
    minVal = numbers[i];
   
    }
    suma += numbers[i];
}
  return suma - minVal - maxVal;  
}
