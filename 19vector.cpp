// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> v;
//      v.push_back(10);
//      v.push_back(20);
//      v.push_back(30);
//      v.push_back(40);

//      cout << "Vector Element: ";

//      for(int i=0; i < v.size(); i++){
//         cout << v[i] << ",";

//      }

//      cout << "\nsize: " << v.size();

//      return 0;
// }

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

    cout << "\nVector Elements: ";

    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    cout << "\nSize: " << v.size();

    return 0;
}