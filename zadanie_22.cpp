//https://www.codewars.com/kata/5a523566b3bfa84c2e00010b/train/cpp
#include <vector>
#include <algorithm>

int minSum(const std::vector<int> &passed)
{
  std::vector<int>v = passed;
  //kopia vektora (inaczej nie sortuje)
  std::sort(v.begin(), v.end());
  int sum = 0;
  int n = v.size();
  //zmienna przypisana aby moc uzyc najwiekszego elementu
  for(int i = 0; i< n /2; i++){
    //n przypsane pod v.size, /2 zeby sie nei powtarzaly
  sum += v[i] *v[n-1-i];  //n-1-i n-1zmniejsza liczbe o 1 a -1 przechodzi do nizszego skladnika vektora
  }
return sum;
}
