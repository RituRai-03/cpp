//Lambda Function

#include <bits/stdc++.h>
using  namespace std;

int main(){
    auto  add = [](int a, int b) { return a + b; };
    cout << add(5, 10) << endl; // Output: 15

    int a  = 4, b = 5;
    // [](int a, int b) -> void{
    //     cout << a << endl;
    //     cout << b << endl;
    // }(a, b);

     [=]() -> void{
        cout << a << endl;
        cout << b << endl;
    }();
        cout << a;
    return 0;
}