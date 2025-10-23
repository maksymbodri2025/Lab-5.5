#include <iostream>
using namespace std;

int recursionDepth = 0;
int maxDepth = 0;

int f(int n)
{
    recursionDepth++;
    if (recursionDepth > maxDepth)
        maxDepth = recursionDepth;

    if (n == 0)
    {
        recursionDepth--;
        return 0;
    }

    int result = 1 + f(n & (n - 1));

    recursionDepth--;
    return result;
}

int main()
{
    int n;
    cout << "n = ";
    cin >> n;

    int ones = f(n);
    cout << "ones in binary: " << ones << endl;
    cout << "maxDepth: " << maxDepth << endl;

    return 0;
}
