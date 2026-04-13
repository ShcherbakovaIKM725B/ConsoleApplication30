using namespace std;
#include <iostream>
double result;
double CalculateSequenceValue(int number)
{
    if (number == 1)
    {
        return 1;
    }
    result = 10 * CalculateSequenceValue(number - 1);
    return result;
}

int main()
{
    int n;
    cout << "Enter the value of n [1; 6]: ";
    cin >> n;
    if (n > 0 && n < 7)
    {
        double result = 3 / CalculateSequenceValue(n);
        cout << "Value of " << n << " is " << result << endl;
    }
    else
    {
        cout << "Invalid input. Please enter a value between 1 and 6.";
    }
}