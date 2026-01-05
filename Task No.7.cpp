#include<iostream>
using namespace std;
class Book
{
private:
    string title;
    string author;
    string publisher;
    int ISBN;
    string genre;
    string language;
    int publicationYear;
    int pageCount;
    bool availabilityStatus;
    int shelfNumber;
public:
    void settitle(string t)
    {
        title = t;
    }
    void setauthor(string a)
    {
        author = a;
    }
    void setpublisher(string p)
    {
        publisher = p;
    }
    void setISBN(int i)
    {
        ISBN = i;
    }
    void setgenre(string g)
    {
        genre = g;
    }
    void setlanguage(string l)
    {
        language = l;
    }
    void setpublicationYear(int y)
    {
        publicationYear = y;
    }
    void setpageCount(int c)
    {
        pageCount = c;
    }
    void setavailabilityStatus(bool s)
    {
        availabilityStatus = s;
    }
    void setshelfNumber(int n)
    {
        shelfNumber = n;
    }
    string gettitle()
    {
        return title;
    }
    string getauthor()
    {
        return author;
    }
    string getpublisher()
    {
        return publisher;
    }
    int getISBN()
    {
        return ISBN;
    }
    string getgenre()
    {
        return genre;
    }
    string getlanguage()
    {
        return language;
    }
    int getpublicationYear()
    {
        return publicationYear;
    }
    int getpageCount()
    {
       return pageCount;
    }
    bool getavailabilityStatus()
    {
        return availabilityStatus;
    }
    int getshelfNumber()
    {
        return shelfNumber;
    }
    void Display()
    {
        cout << "Title = " << title << endl;
        cout << "Author = " << author << endl;
        cout << "Publisher = " << publisher << endl;
        cout << "ISBN = " << ISBN << endl;
        cout << "Genre = " << genre << endl;
        cout << "Language = " << language << endl;
        cout << "Publication Year = " << publicationYear << endl;
        cout << "Page Count = " << pageCount << endl;
        cout << "Avalaibility Status = " << availabilityStatus << endl;
        cout << "Shelf Number = " << shelfNumber << endl;
    }
    void updateAvailability(bool status)
    {
        availabilityStatus = status;
    }
    bool isAvailable()
    {
        return availabilityStatus;
    }
};
int main() {
    
    Book book1;
    book1.settitle("Mr.Chips");
    book1.setauthor("Thomas");
    book1.setpublisher("UCP");
    book1.setISBN(1209546);
    book1.setgenre("Story");
    book1.setlanguage("English");
    book1.setpublicationYear(2007);
    book1.setpageCount(387);
    book1.setavailabilityStatus(false);
    book1.setshelfNumber(12);
    book1.Display();
    if (book1.isAvailable())
    {
        cout << "The book is currently available";
    }
    else 
    {
        cout << "The book is currently checked out" << endl;;
    }
    book1.updateAvailability(false);
    cout << endl;
    return 0;
}