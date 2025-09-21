#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> bruteForce(vector<int> &nums, int target)
{
  vector<vector<int>> result;
  for (int curr = 0; curr < nums.size(); curr++)
  {
    int currValue = nums.at(curr);
    for (int next = curr; next < nums.size(); next++)
    {
      int nextValue = nums.at(next);
      int sumValue = currValue + nextValue;
      if (sumValue == target)
      {
        vector<int> pairSum = {currValue,
                               nextValue};
        result.push_back(pairSum);
      }
    }
  }
  return result;
}

vector<vector<int>> optimised(vector<int> &nums, int target)
{
  int start = 0;
  int end = nums.size() - 1;
  vector<vector<int>> result;

  while (start < end)
  {
    int startValue = nums.at(start);
    int endValue = nums.at(end);
    int sumValue = startValue + endValue;
    if (sumValue > target)
    {
      end--;
    }
    else if (sumValue < target)
    {
      start++;
    }
    else
    {
      start++;
      end--;
      vector<int> pairSum = {startValue,
                             endValue};
      result.push_back(pairSum);
    }
  }
  return result;
}

int main()
{
  vector<int> nums = {2, 5, 7, 9};
  int target = 7;
  vector<vector<int>> results = optimised(nums, target);
  if (results.size() == 0)
  {
    cout << "No pair found" << endl;
  }
  else
  {
    for (vector<int> result : results)
    {
      cout << "Pair:(" << result.at(0) << ',' << result.at(1) << ')' << endl
           << endl;
    }
  }

  return 0;
}
