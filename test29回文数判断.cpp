#include <iostream>
using namespace std;
bool isPrime(int num)
{
    if(num < 0)
    {
        return false;
    }
    long long reverse = 0;
    int originalnum = num;
    while(num > 0)
    {
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        num /= 10;
    }
    if(reverse == originalnum)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    int num;
    cin >> num;
    if (isPrime(num) == true)
    {
        cout << "是回文数" << endl;
    }
    else
    {
        cout << "不是回文数" << endl;
    }
    return 0;
}