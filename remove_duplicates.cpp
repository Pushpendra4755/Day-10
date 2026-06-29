#include <iostream>
#include <set>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    set<int> s;

    cout << "Enter elements:\n";

    for(int i=0;i<n;i++)
    {
        int x;
        cin >> x;
        s.insert(x);
    }

    cout << "\nArray after removing duplicates:\n";

    for(int x : s)
    {
        cout << x << " ";
    }

    return 0;
}