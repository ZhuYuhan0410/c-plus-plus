//输入10个整型数，把其放在一个数组a，
//然后采用指针来实现其由小到大的排序。排序好后的数据仍然放在原来的数组a中。
#include <iostream>
using namespace std;
int main ()
{
    //输入整数并存放在数组a中
    int a[10];
    cout << "请输入想存放的整数：" << endl;
    for(int i = 0;i < 10;i++)
    {
        cin >> a[i];
    }
    //打印原数组
    cout << "原数组为：" ;
   for(int i = 0;i < 10;i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    //利用指针排序
    int *p = a;
    for(int i = 0;i < 9;i++)
    {
        int *min = p + i;
        for(int j = i + 1;j < 10;j++)
        {
            if(*(p + j) < *min)
            {
                min = p + j;
            }
        }
        if( min != p + i)
        {
            int temp = *(p + i);
            *(p + i) = *min;
            *min = temp;
        }
    }
    //打印
     cout << "数组排序为：" ;
   for(int i = 0;i < 10;i++)
    {
        cout << *(p + i )<<" ";
    }
    cout << endl;
    return 0;
}