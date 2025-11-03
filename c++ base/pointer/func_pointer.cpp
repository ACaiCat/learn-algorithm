#include <iostream>
#include <cstring>

using namespace std;

int add(int x, int y)
{
    return x + y;
}

int subtract(int x, int y)
{
    return x - y;
}

int main()
{
    // 方法指针 返回类型 (*指针变量名)(参数,...)
    int (*operate)(int, int);

    int type = 1;
    switch (type)
    {
    case 1:
        operate = add;
        break;
    case 2:
        operate = subtract;
        break;
    }
    cout << operate(114, 514) << "\n";
}