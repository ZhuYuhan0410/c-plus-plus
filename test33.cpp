//请定义3个函数分别实现整型一维数组的输入、输出和排序，
//然后在主函数中对这些函数进行测试，要求要输出排序前和排序后的整数。
#include <iostream>
using namespace std;
//自定义函数输入
void inputNum(int arr[],int len)
{
    for(int i = 0;i < len;i++)
    {
        cin >> arr[i];
    }
    
}
//自定义函数排序
void sorrtNum(int arr[],int len)
{
    int *p = arr;
    for(int i = 0;i < len -1;i++)
    {
        int *minNum = p + i;
        for(int j = i + 1;j < len;j++)
        {
            if(*(p + j) < *minNum)
            {
                minNum = p + j;
            }
        }
        if(minNum != p + i)
        {
            int temp = *(p + i);
            *(p + i) = *minNum;
            *minNum = temp;
        }
    }
    
}
//自定义函数输出
void outputNum(int arr[],int len)
{
    for(int i = 0;i < len;i++)
    {
        cout << arr[i] << " ";
    }
}
int main()
{
    int arr[100];
    int len;
    cin >> len;
    inputNum(arr,len);
    sorrtNum(arr,len);
    outputNum(arr,len);
    return 0;
}