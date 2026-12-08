#include <iostream>
using namespace std;
int main()
{
    int a[10];
    for(int i = 0;i < 10;i++)
    {
        cin >> a[i];
    }
    int *p = a;
    for(int i = 0;i < 9;i++)
    {
        int *min_num = p + i;
        for(int j = i + 1;j < 10;j++)
        {
            if(*(p + j) < *min_num)
            {
                min_num = p + j;
            }
        }
        if(min_num != p + i)
        {
            int temp = *(p + i);
            *(p + i) = *min_num;
            *min_num = temp;
        }
       
    }
     //输出
        for(int k = 0;k < 10;k++)
        {
            cout << *(p + k) << " ";

        }
    return 0;
}