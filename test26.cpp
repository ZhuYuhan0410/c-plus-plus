#include <iostream>
#include <string>
using namespace std;
int main()
{
    //输入
    string str;
    int arr[26] = {0};
    while (getline(cin, str)) 
    {
        
        for (int i = 0; i < str.length(); i++) 
        {
            char ch = str[i];
            if (ch >= 'a' && ch <= 'z') 
            {
                arr[ch - 'a']++;
            }
        }
    }
    //输出
    for(int i = 0;i < 26;i++)
    {
    
        cout << arr[i] << " ";
        
    }
    
    return 0;
}