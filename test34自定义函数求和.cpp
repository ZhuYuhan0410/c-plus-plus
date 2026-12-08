//编写函数利用数组名作参数计算数组arr[3][4]所有元素的和。
#include <iostream>
using namespace std;
int sum(int arr[3][4])
{
    int total = 0;
    for(int i = 0; i < 3;i++)
    {
        for(int j = 0;j < 4;j++)
        {
            total += arr[i][j];

        }
    }
    return total;
}
int main()
{
    int arr[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    cout << "数组所有元素之和为：" << sum(arr) << endl;
    return 0;
}
