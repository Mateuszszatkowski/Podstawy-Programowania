//https://www.codewars.com/kata/51f2b4448cadf20ed0000386/train/cpp
#include <string>
std::string replaceAll(std::string str) {
  
  for(int i = 0; i < str.size(); i++){
    if(str[i]=='#'){
      //szuka znaku #
      str.erase(i);
      // usuwa od znaku #
    }
  }
  return str;  
}
