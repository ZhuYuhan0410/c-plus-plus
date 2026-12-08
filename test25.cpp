#include <iostream>
using namespace std;
int main()
{
    //输入
    int num;
    cin >> num;
    //输出
    int arr[30][30] = {0};
    for (int i = 0;i < num;i++)
    {
        for(int j = 0;j <= i;j++)
        {
            if(j == 0 || i == j)
            {
                arr[i][j] = 1;
            }
            else
            {
                arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
            }
        }
    }
    //打印
    for(int i = 0;i < num;i++)
    {
        for(int j = 0;j <= i;j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
} 