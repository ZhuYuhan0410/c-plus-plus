#include <iostream>
using namespace std;
//自定义函数一位数组输入
void inputArr(int arr[], int size)
{
    for (int i = 0; i < size;i++)
    {
        cin >> arr[i];
    }
}
//自定义函数一位数组输出
void outputArr(int arr[],int size)
{
    for(int i = 0;i < size;i++)
    {
        cout << arr[i] << " ";
    }
}
//自定义函数一位数组排序(插入排序)
void InsertSort(int arr[],int size)
{
    for(int i = 1;i < size;i++)
    {
        int key = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main()
{
    int arr[10];
    inputArr(arr, 10);
    InsertSort(arr, 10);
    outputArr(arr, 10);

    return 0;
} 