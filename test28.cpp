#include <iostream>
using namespace std;
void reverse(int *left,int *right)
{
    while(left < right)
    {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}
int main ()
{
    //输入
    int len;
    cin >> len;
    int a[1000];
    int *p = a;
    for(int i = 0;i < len ;i++)
    {
        cin >> *(p + i);
    }
    //位移
    int m;
    cin >> m;
    m = m % len;//防止左移量大于len
    //移动
    if(m > 0)
    {
        reverse(p,p + m - 1);
        reverse(p + m,p + len - 1);
        reverse(p,p + len - 1);
    }
    //打印
    for(int i = 0;i < len ;i++)
    {
        cout << *(p + i) << " "; 
    }
    cout << endl;
    return 0;
}