//写一个strcmp函数，函数原型为
//int strcmp (char * pl, char * p2);并编写main函数进行测试。
//strcmp函数要求：设pl指向字符串sl,p2指向字符串s2。
//当sl = s2时，返回值为0。
//当sl ≠ s2，返回它们二者第1个不同字符的ASCII码差值（如“BOY”与“BAD”，第2个字母不同，“O”与"A”之差为79 - 65 = 14)；
//如果sl > s2，则输出正值，如sl < s2，则输出负值。
#include <iostream>
using namespace std;
//自定义函数
int my_strcmp(char *p1,char *p2)
{
    while(*p1 == *p2 && *p1 != '\0')
    {
        p1++;
        p2--;
    }
    return *p1 - *p2;
}
int main()
{
    char s1[100],s2[100];
     cout << "请输入第一个字符串 s1: ";
    cin >> s1;
    cout << "请输入第二个字符串 s2: ";
    cin >> s2;
//调用函数比较
    int result =my_strcmp(s1,s2);
    if(result == 0)
    {
        cout << "s1 = s2" << endl;
    }
    else if(result > 0)
    {
        cout << "s1 > s2" << endl;
    }
    else
    {
        cout << "s1 < s2" << endl; 
    }
    return 0;
}