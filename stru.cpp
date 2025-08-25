#include <iostream>
#include <string.h>
using namespace std;

struct book
{
    int bookid;
    char title[20];
    float price;
};

// Function prototypes
struct book inputbook();
void displaybook(struct book);

int main()
{
    struct book b1 = {1, "cpp", 450.30f};
    struct book b2, b3;

    b2.bookid = 2;
    strcpy(b2.title, "java");
    b2.price = 432.45f;

    b3 = inputbook(); // Function call corrected

    displaybook(b1);
    displaybook(b2);
    displaybook(b3);

    return 0;
}

struct book inputbook()
{
    struct book b;
    cout << "Enter bookid, title, and price: ";
    cin >> b.bookid;
    cin.ignore(); // Ignore leftover newline before reading the title
    cin.getline(b.title, 20);
    cin >> b.price;
    return b;
}

void displaybook(struct book b)
{
    cout << b.bookid << " " << b.title << " " << b.price << endl; // Fixed output format
}