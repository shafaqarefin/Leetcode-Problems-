#include <iostream>
using namespace std;

int BinToDec(int binNum)
{
    int ans = 0;
    int pow = 1;
    while (binNum > 0)
    {
        int rem = binNum % 10;
        ans = ans + (rem * pow);

        binNum = binNum / 10;
        pow = pow * 2;
    }
    return ans;
}
int DecToBin(int decNum)
{
    int pow = 1;
    int ans = 0;
    while (decNum > 0)
    {
        int rem = decNum % 2;
        ans += (rem * pow);
        pow = pow * 10;
        decNum = decNum / 2;
    }
    return ans;
}
int main()
{
    cout << BinToDec(11) << endl
         << endl
         << endl;
    cout << DecToBin(3) << endl;

    return 0;
}