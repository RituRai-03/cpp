#include <iostream>
using namespace std;

template <class X >
 X large (X a, X b) {
    return (a>b)? a:b;
 }

 template <class Y>
 Y large (Y a, Y b, Y c){
    return large(large(a,b),c);
 }

 //write a function template to swap values.



 
template<class T>
void swapValues(T &a, T &b) {   
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    cout << large(10, 20) << endl;
    cout << large(10.5, 20.5) << endl;
    cout << large('A', 'B') << endl;
    cout << large(10, 20, 30) << endl;
       
    
    return 0;
}

//Create a vector of 10 elements  a) Max b)min
//c)sum of all no. and average d)
