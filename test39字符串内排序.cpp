//有五个字符串常量，采用指针数组来实现字符串按照由大到小的输出。
#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    const char *strs[5] = {"apple", "Banana", "cherry", "date", "Elderberry"};
    for(int i = 0; i < 4;i++)
    {
        for(int j = i + 1;j < 5;j++)
        {
            if(strcmp(strs[i],strs[j]) < 0)
            {
                const char *temp = strs[i];
                strs[i] = strs[j];
                strs[j] = temp;
            }
        }
    }
    cout << "从大到小对数组排序：";
    for(int i = 0;i < 5;i++)
    {
        cout << strs[i] << " ";
    }
    cout << endl;

    return 0;
}