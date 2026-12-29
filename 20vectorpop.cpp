#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v;
    int n, num;

    cout << "Enter vector size: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter element: ";
        cin >> num;
        v.push_back(num);
    }

    cout << "\nBefore pop: ";

    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    v.pop_back();

    cout << "\nAfter pop: ";

    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}