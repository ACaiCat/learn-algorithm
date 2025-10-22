#include <iostream>
#include <string>

using namespace std;

struct Book
{
    int id;
    string name;
    string author;
};

int main()
{
    Book harryPotter = Book{1, "Harry James Potter", "J. K. Rowling"};
    harryPotter.id = 2;

    printf("ID: %d, Name: %s, Author: %s\n",
           harryPotter.id,
           harryPotter.name.c_str(),
           harryPotter.author.c_str());

    Book *lePetitPrince = new Book{2, "Le Petit Prince", "Antoine de Saint-Exupéry"};
    lePetitPrince->id = 1;

    printf("ID: %d, Name: %s, Author: %s\n",
           lePetitPrince->id,
           lePetitPrince->name.c_str(),
           lePetitPrince->author.c_str());
}
