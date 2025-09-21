#include <vector>
#include <iostream>
#include <unordered_map>
using namespace std;
int optimalApproach(vector<int> &nums)
{
  unordered_map<int, int> numCount;
  int sz = nums.size() / 2;
  for (int num : nums)
  {
    if (numCount.find(num) == numCount.end())
    {
      numCount[num] = 1;
    }
    else
    {

      numCount[num]++;

      if (numCount[num] > sz)
      {
        return num;
      }
    }
  }
  return -1;
}

int mooresVoting(vector<int> &nums)
{
  for
}

int main()
{
  // Example array with a majority element (3 appears 4 times, n/2 = 3)
  vector<int> nums = {3, 1, 3, 3, 2, 3, 4};

  int majority = optimalApproach(nums);
  cout << "Majority element: " << majority << '\n';

  return 0;
}
