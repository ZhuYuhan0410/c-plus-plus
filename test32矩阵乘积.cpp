//将m*k矩阵a和k*n矩阵b相乘得到m*n矩阵c
#include <iostream>
using namespace std;
int main()
{
    int m,k,n;
    cin >> m >> k >> n;
    int a[100][100],b[100][100],c[100][100];
    for(int i = 0;i < m;i++)
    {
        for(int j = 0;j < k;j++)
        {
            cin >> a[i][j];
        }
    }
    for(int i = 0;i < k;i++)
    {
        for(int j = 0;j < n;j++)
        {
            cin >> b[i][j];
        }
    }
    for(int i = 0;i < m;i++)
    {
        for(int j = 0;j < n;j++)
        {
            c[i][j] = 0;
            for(int t = 0;t < k;t++)
            {
                c[i][j] += a[i][t] * b[t][j];
                //矩阵乘积原理：
                //c[i][j] = a[i][0]*b[0][j] + a[i][1]*b[1][j] + ... + a[i][k-1]*b[k-1][j]
            }
        }
    }
    //输出
    for(int i = 0;i < m;i++)
    {
        for(int j = 0;j < n;j++)
        {
            cout << c[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}