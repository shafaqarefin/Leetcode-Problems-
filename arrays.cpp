#include <iostream>
#include <vector>
using namespace std;
int findMin(int *arr, int size)
{
    int inf = INT16_MAX;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < inf)
        {
            inf = arr[i];
        }
    }
    return inf;
}

void changeArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] *= 2;
    }
}
int findNum(int num, int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (num == arr[i])
        {
            return i;
        }
    }
    return -1;
}

void reverseArray(int arr[], int size)
{
    int start = 0;
    int end = size - 1;
    while (start != end)
    {

        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}
void display(int arr[], int sz)
{
    cout << '[';
    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << " ";
    }
    cout << ']';
}
int findUnique(vector<int> &vec)
{
    int answer = 0;
    for (int nums : vec)
    {
        answer ^= nums;
    }
    return answer;
}

int main()
{
    // int sz = sizeof(arr) / sizeof(int);
    // // int minVal = findMin(arr, sz);
    // // cout << "before change: " << arr[1] << endl;
    // // // changeArray(arr, sz);
    // // cout << "After Change: " << arr[1] << endl;
    // // cout << "Does Exist?" << endl;

    // // cout << findNum(2, arr, sz);
    // reverseArray(arr, sz);
    // display(arr, sz);
    std::vector<int> vec = {4, 1, 1, 2, 2, 4, 30, 3, 3};
    int arr[] = {433, 23490, 2, 1, 0, -3, -290239020};

    // for (int nums : vec)
    // {
    //     cout << nums << endl;
    // }

    // cout << vec.size() << endl;
    // cout << vec.capacity() << endl;
    cout << findMin(arr, 7) << endl;

    return 0;
}
