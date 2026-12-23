#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v(10);
    int sum = 0;

    cout << "Enter 10 numbers: ";

    for(int i = 0; i < 10; i++)
    {
        cin >> v[i];
        sum += v[i];
    }

    sort(v.begin(), v.end());

    cout << "Maximum = " << v[9] << endl;
    cout << "Minimum = " << v[0] << endl;
    cout << "Sum = " << sum << endl;
    cout << "Average = " << sum / 10.0 << endl;
    cout << "Second Largest = " << v[8] << endl;

    cout << "Sorted elements: ";
    for(int i = 0; i < 10; i++)
        cout << v[i] << " ";

    return 0;
}