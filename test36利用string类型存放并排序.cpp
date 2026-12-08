//从键盘上输入5个字符串，按降序排列后输出。
//string类存放5个字符串并排序；
#include <iostream>
#include <string>
using namespace std;
int main()
{
    //输入5个字符串
    string arr[5];
    cout << "请输入5个字符串" << endl;
    for(int i = 0;i < 5;i++)
    {
        cin >> arr[i];
    }
    //排序
    string temp;
    for(int i = 0;i < 4;i++)
    {
        for(int j = i + 1;j < 5;j++)
        {
            if(arr[i] < arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    //输出排序后的字符串
    cout << "排序后的字符串为：" << endl;
    for(int i = 0;i < 5;i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}