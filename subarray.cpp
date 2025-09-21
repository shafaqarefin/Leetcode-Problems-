#include <iostream>
#include <vector>
using namespace std;

int bruteApproach(vector<int> &arr)
{
    int maxValue = INT16_MIN;
    for (int st = 0; st < arr.size(); st++)
    {
        for (int end = st; end < arr.size(); end++)
        {

            int currArraySum = 0;
            for (int it = st; it <= end; it++)
            {
                currArraySum += arr.at(it);
            }
            if (currArraySum > maxValue)
            {
                maxValue = currArraySum;
            }
        }
    }
    return maxValue;
}

int KadansAlgo(vector<int> &arr)
{

    int maxSum = INT16_MIN;
    int currSum = INT16_MIN;

    for (int i = 0; i < arr.size(); i++)
    {
        if (currSum < 0)
        {
            currSum = arr[i] + 0;
        }
        else
        {
            currSum = arr[i] + currSum;
        }

        maxSum = max(currSum, maxSum);
    }
    return maxSum;
}

int main()
{
    vector<int> arr = {1, -2, 5, 4, 24};
    cout << bruteApproach(arr) << endl
         << endl;
    // cout << KadansAlgo(arr) << endl;

    return 0;
}

/*
   -2 curr elem
   -2 max elem

   1>cursum: so
   currsum is maxsum+element
    if elem>cursum: currsum=elem+0 else:currsum=elem+currsum
   if (currsum>maxsum):maxsum=currsum


*/