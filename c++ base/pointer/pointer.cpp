#include <iostream>
#include <cstring>

using namespace std;

struct Book
{
    int id;
    string name;
};

int main()
{
    // 使用new分配内存
    auto book = new Book{1, "BookA"};
    

    // 无法配
    delete book;

    // 使用->访问结构体指针的字段
    cout << book->id << "\n";

    // 必须手动释放，否则会造成内存泄漏
    delete book;

    size_t size = 10;

    // 在堆上分配int数组的内存，长度为size
    auto numbers = new int[size];

    // 使用memset
    memset(numbers, 0, size * sizeof(int));

    // 遍历指针数组
    for (auto i = 0; i < size; i++)
    {
        cout << numbers[i] << "\n";
    }

    // 手动释放指针数组
    delete[] numbers;
}
