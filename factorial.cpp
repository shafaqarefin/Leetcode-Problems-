#include <iostream>
using namespace std;
#include <unordered_map>

unordered_map<int, int> hashMap;

int factorial(int num)
{
  if (num <= 1)
  {
    return 1;
  }
  return num * factorial(num - 1);
}

bool checkPowerof2(int num)
{
}

unsigned long long fibonacci(long long num)
{

  if (num == 0)
  {
    return 0;
  }
  if (num == 1)
  {
    return 1;
  }
  if (hashMap.find(num) != hashMap.end())
  {
    return hashMap[num];
  }

  hashMap[num] = fibonacci(num - 1) + fibonacci(num - 2);
  return hashMap[num];
}
int main()
{
  // int n = 6;
  // int r = 3;

  // cout << (factorial(n) / (factorial(r) * factorial(n - r))) << endl;
  cout << fibonacci(13099) << endl;
}
