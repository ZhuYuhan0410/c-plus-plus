#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int arr[3][3];
    for(int i = 0;i < 3;i++)
    {
        for(int j = 0;j < 3;j++)
        {
            cin >> arr[i][j];
        }
    }
    //输
    
    for(int i = 0;i < 3;i++)
    {
        int sum = 0;
        int max = arr[i][0];
        for(int j = 0;j < 3;j++)
        {
            sum += arr[i][j];
            if(arr[i][j] > max)
            {
            max = arr [i][j];
            }
            cout << setw(4) << arr[i][j];
            
        }
        cout << setw(4) << max << setw(4) << sum;
        cout << endl;
    }
    return 0;
}