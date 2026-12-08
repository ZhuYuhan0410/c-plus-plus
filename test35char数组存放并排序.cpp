//从键盘上输入5个字符串，按降序排列后输出。
//(1)使用char数组存放字5个符串并排序；
#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    //输入5个字符串
    //tip：存 5 个字符串
             //每个字符串最长不超过 20 个字符（包含结尾的 \0）
    char arr[5][20];
    cout << "请输入5个字符串" << endl;
    for(int i = 0;i < 5;i++)
    {
        cin >> arr[i];
    }
    //排序
    char temp[20];
    for(int i = 0;i < 4;i++)
    {
        for(int j = i + 1;j < 5;j++)
        {
            if(strcmp(arr[i],arr[j]) < 0)
            {
                strcpy(temp,arr[i]);
                strcpy(arr[i],arr[j]);
                strcpy(arr[j],temp);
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