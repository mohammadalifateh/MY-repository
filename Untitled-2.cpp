#include<iostream>
using namespace std;
int frequencyChecker(int number, int digit);
int main() {
    int number, digit;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Enter a digit: ";
    cin >> digit;
    int result = frequencyChecker(number, digit);
    cout << "The digit " << digit << " appears " << result 
         << " times in " << number << "." << endl;
    return 0;
}
int frequencyChecker(int number, int digit) {
    int count = 0;

    if (number < 0)
        number = -number;
    while (number > 0) {
        int lastDigit = number % 10;
        if (lastDigit == digit)
            count++;
        number = number / 10;
        return count;
    }
   
}
