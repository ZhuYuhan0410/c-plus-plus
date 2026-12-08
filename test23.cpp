#include<iostream>
using namespace std;
int LineSearch(int Set[],int n,int key)
{
    for(int i=0;i<n;i++)
    {
        if(Set[i] == key)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int Set[10] = {10, 20, 30, 40, 50,60, 70, 80, 90, 100};
    int n = sizeof(Set)/sizeof(Set[0]);
    int key;
    cout << "请输入要查找的元素：";
    cin >> key;
    int result = LineSearch(Set, n, key);
    if(result != -1)
    {
        cout << "没有找到 ：" << key << endl;
    }
    else
    {
        cout << "找到了！" << endl;
    }
    return 0;
}