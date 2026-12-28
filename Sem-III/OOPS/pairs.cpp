//pairs using stl

// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     pair<int, string> p1;
//     p1.first = 1;
//     p1.second = "Ritu";

//     cout << p1.first << " " << p1.second << endl;

//     pair<int, string> p2(2, "Rai");
//     cout << p2.first << " " << p2.second << endl;

//     pair<int, string> p3 = make_pair(3, "Ritu Rai");
//     cout << p3.first << " " << p3.second << endl;

//     return 0;
// }

#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

int main() {
    stack<int> s;
    s.push(15);
    s.push(42);
    s.push(8);
    s.push(99);
    s.push(23);

    cout << "Top = " << s.top() << "\n";
    cout << "Size = " << s.size() << "\n\n";

    // ---- Find element + Max + Min (by scanning a copy) ----
    stack<int> temp = s;
    int key = 8;
    bool found = false;
    int mx = temp.top(), mn = temp.top();

    while (!temp.empty()) {
        int val = temp.top();
        if (val == key) found = true;
        mx = max(mx, val);
        mn = min(mn, val);
        temp.pop();
    }

    cout << key << (found ? " is present in stack\n" : " not found\n");
    cout << "Max = " << mx << "\n";
    cout << "Min = " << mn << "\n\n";

    // ---- Pop all (LIFO order) ----
    cout << "Popping elements (LIFO): ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << "\n";

    cout << "Stack empty? " << (s.empty() ? "Yes" : "No") << "\n";
    return 0;
}