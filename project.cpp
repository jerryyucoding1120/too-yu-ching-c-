#include <iostream>
#include <string>

using namespace std;

int main() {
    cout << "Hello, World!" << endl;
    
    int number = 42;
    string message = "Welcome to C++";
    
    cout << message << endl;
    cout << "The answer is: " << number << endl;
    
    for (int i = 0; i < 5; i++) {
        cout << "Iteration: " << i << endl;
    }
    
    return 0;
}