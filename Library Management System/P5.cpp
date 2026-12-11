
#include <iostream>
using namespace std;

class Library
{
public:
    int id;
    string name;
    int status;

    void addBook()
    {
        cout << "Enter Book ID: ";
        cin >> id;

        cout << "Enter Book Name: ";
        cin >> name;

        status = 0;

        cout << "Book Added Successfully!";
    }

    void display()
    {
        cout << "\nBook ID: " << id;
        cout << "\nBook Name: " << name;

        if(status == 0)
            cout << "\nStatus: Available";
        else
            cout << "\nStatus: Issued";
    }

    void issueBook()
    {
        status = 1;
        cout << "Book Issued Successfully!";
    }

    void returnBook()
    {
        status = 0;
        cout << "Book Returned Successfully!";
    }
};

int main()
{
    Library b[100];
    int choice, n = 0, id, found;

    do
    {
        cout << "\n\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Search Book";
        cout << "\n4. Issue Book";
        cout << "\n5. Return Book";
        cout << "\n6. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                b[n].addBook();
                n++;
                break;

            case 2:
                for(int i = 0; i < n; i++)
                {
                    b[i].display();
                }
                break;

            case 3:
                cout << "Enter Book ID: ";
                cin >> id;

                found = 0;

                for(int i = 0; i < n; i++)
                {
                    if(b[i].id == id)
                    {
                        b[i].display();
                        found = 1;
                    }
                }

                if(found == 0)
                    cout << "Book Not Found!";
                break;

            case 4:
                cout << "Enter Book ID: ";
                cin >> id;

                for(int i = 0; i < n; i++)
                {
                    if(b[i].id == id)
                    {
                        b[i].issueBook();
                        break;
                    }
                }
                break;

            case 5:
                cout << "Enter Book ID: ";
                cin >> id;

                for(int i = 0; i < n; i++)
                {
                    if(b[i].id == id)
                    {
                        b[i].returnBook();
                        break;
                    }
                }
                break;

            case 6:
                cout << "Thank You!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 6);

    return 0;
}

