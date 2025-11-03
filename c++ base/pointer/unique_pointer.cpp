#include <iostream>
#include <memory>

using namespace std;

struct Book
{
    int id;
    string name;

    // 添加构造函数
    Book(int i, const string &n) : id(i), name(n) {}
};

int main()
{
    // 使用智能指针创建Book指针
    auto book = make_unique<Book>(1, "BookA");

    // 使用->访问结构体指针的字段
    cout << book->id << "\n";

    // 无需手动释放，自动管理

    size_t size = 10;

    // 使用智能指针创建int数组指针
    auto numbers = make_unique<int[]>(size);

    // 遍历指针数组初始化
    for (auto i = 0; i < size; i++)
    {
        numbers[i] = 0;
    }

    // 遍历指针数组
    for (auto i = 0; i < size; i++)
    {
        cout << numbers[i] << "\n";
    }

    // 无需手动释放，自动管理
}
