#include <iostream>

using namespace std;

int main() {
  double a, b;
  char operation;

  cout << "First number: ";
  cin >> a;

  cout << "Operator(+, -, *, /): ";
  cin >> operation;

  cout << "Second number: ";
  cin >> b;

  if (operation == '+') {
    cout << "Result: " << a + b << endl;
  }

  else if (operation == '-') {
    cout << "Result: " << a - b << endl;
  }

  else if (operation == '*') {
    cout << "Result: " << a * b << endl;
  }

  else if (operation == '/') {
    if (b == 0) {
      cout << "Error: division by zero is not allowed." << endl;
    }
    else {
       cout << "Result: " << a / b << endl;
    }
  }

  else {
    cout << "Error: unknown operator." << endl;
  }

  return 0;
}