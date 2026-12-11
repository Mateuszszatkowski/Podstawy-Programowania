//https://www.codewars.com/kata/58356a94f8358058f30004b5/solutions/cpp?filter=me&sort=best_practice&invalids=false
#include <string>

std::string flyBy(std::string lamp, std::string drone){
 for (int i = 0; i<lamp.size() && i< drone.size(); i++){
   //sprawdza ilosc znakow dla lamp i drone i je wyrwnuje
     lamp[i] = 'o';
   // podmienia wszystkie znaki na o
   }
  
   return lamp;
}
