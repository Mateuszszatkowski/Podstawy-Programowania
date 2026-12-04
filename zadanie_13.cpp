//Sorted? yes? no? how? https://www.codewars.com/kata/580a4734d6df748060000045
#include <string>
#include <vector>


std::string is_sorted_and_how(const std::vector<int> numbers)
{
   bool ascending = true;
   bool descending = true;
  for (int i = 0; i < numbers.size()-1; i++){
    //-1 zmiejszenie o jeden dla porownania 2 liczb
    if(numbers[i]<numbers[i+1]){
     descending = false;
      //odrzuca niespelniajace wymagan
    }
    if(numbers[i]>numbers[i+1]){
     ascending = false;
    }
    }
    if(ascending){
      return "yes, ascending";
    }
    if(descending){
      return "yes, descending";
    }
    else{
      return "no";
    }
  
  }
 
