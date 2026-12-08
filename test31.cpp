#include <iostream>
using namespace std;
void convert(int num,int base)
{
    if(num == 0)
    {
        cout << "0" << endl;
        return ;
    }
    char arr[32];
    int i = 0;
    while(num > 0)
    {
        int digit = num % base;
        if(digit >= 10)
        {
            arr[i] = digit - 10 + 'A';
        }
        else
        {
            arr[i] = digit + '0';
        }
        num = num / base;
        i++;
    }
    for(int j = i - 1;j >= 0;j--)
    {
        cout << arr[j];
    }
    cout << endl;
}
int main()
{
    int num,base;
    cin >> num >> base;
    convert(num,base);
    return 0;
}