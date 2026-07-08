#include<iostream>
#include<string>
#include<vector>
#include<fstream>
using namespace std;

class Book{
    private:
    int bookId;
    string title;
    string author;
    string publisher;
    int pages;
    double price;
    int quantity;
    bool available;
    public:
    Book(){
        bookId=0;
        title="";
        author="";
        publisher="";
        pages=0;
        price=0;
        quantity=0;
        available=false;
    }
    Book(int bID, string t, string a, string pub, int pg, double p, int q){
        bookId=bID;
        title=t;
        author=a;
        publisher=pub;
        pages=pg;
        price=p;
        quantity=q;
        if(quantity>0){
            available=true;
        }
        else{
            available=false;
        }
    }
    void inputBookID(){
        cout<<"Enter Book ID: ";
        cin>>bookId;
    }
    void input(){
        cout<<"Enter Book title: ";
        cin.ignore();
        getline(cin,title);
        cout<<"Enter Author's name: ";
        getline(cin,author);
        cout<<"Enter Publisher's name: ";
        getline(cin,publisher);
        cout<<"Enter pages of Book: ";
        cin>>pages;
        cout<<"Enter price of Book: ";
        cin>>price;
        cout<<"Enter quantity of Book: ";
        cin>>quantity;
        if(quantity>0){
            available=true;
        }
        else{
            available=false;
        }
    }
    void display(){
        cout<<"Book ID is: "<<bookId<<endl;
        cout<<"Book title is: "<<title<<endl;
        cout<<"Book Author is: "<<author<<endl;
        cout<<"Book Publisher is: "<<publisher<<endl;
        cout<<"Pages in Book are: "<<pages<<endl;
        cout<<"Price of Book is: "<<price<<endl;
        cout<<"Quantity of Book is: "<<quantity<<endl;
        cout<<"Availability is: ";
        if(available){
            cout<<"Yes...";
        }
        else{
            cout<<"No...";
        }
        cout<<"\n---------------------------------------\n";
    }
    void update(){
        cout<<"Enter new title: ";
        cin.ignore();
        getline(cin,title);
        cout<<"Enter correct Author's name: ";
        getline(cin,author);
        cout<<"Enter correct publisher's name: ";
        getline(cin,publisher);
        cout<<"Enter correct number of pages: ";
        cin>>pages;
        cout<<"Enter correct price: ";
        cin>>price;
        cout<<"Enter correct quantity: ";
        cin>>quantity;
        if(quantity>0){
            available=true;
        }
        else{
            available=false;
        }
    }
    void issuebook(){
        int A;
        cout<<"How many books you want to take: ";
        cin>>A;
        if(A<=0){
            cout<<"Invalid quantity...";
        }
        else{
            if(available){
            if(quantity>=A){
            quantity-=A;
            if(quantity==0){
                available=false;
            }
            cout<<"Book issued successfully...";
            }
            else{
                cout<<"Not available in much quantity...Only "<<quantity<<" number of books are available.";
            }
        }
        else{
            cout<<"Book not available...";
        }
        }
    }
    void returnbook(){
        int A;
        cout<<"How many books you want to return: ";
        cin>>A;
        if(A<=0){
            cout<<"Invalid quantity...";
        }
        else{
             quantity+=A;
        available=true;
        cout<<A<<" books returned successfully...";
        }
    }
    int getId(){
        return bookId;
    }
    string getTitle(){
        return title;
    }
    string getAuthor(){
        return author;
    }
    string getPublisher(){
        return publisher;
    }
    int getPages(){
        return pages;
    }
    double getPrice(){
        return price;
    }
    int getQuantity(){
        return quantity;
    }
    bool getAvailability(){
        return available;
    }
    void setData(int id, string t, string a, string pub, int pg, double pr, int q){
        bookId = id;
        title = t;
        author = a;
        publisher = pub;
        pages = pg;
        price = pr;
        quantity = q;

        if(quantity > 0)
        available = true;
        else
        available = false;
    }
};
class Library{
    vector<Book>Books;
    public:
    void addbook(){
        Book b;
        while(true){
            b.inputBookID();
            bool found=false;
            for(int i=0; i<Books.size(); i++){
                if(Books[i].getId()==b.getId()){
                    found=true;
                    cout<<"ID already occupied.\n Try another one ☺\n";
                    break;
                }
            }
            if(!found){
                break;
            }
        }
        b.input();
        Books.push_back(b);
        cout<<"Book added successfully...";
    }
    void displaybooks(){
        if(Books.empty()){
            cout<<"No books to show...";
        }
        else{
            for(int i=0; i<Books.size(); i++){
                Books[i].display();
            }
        }
    }
    void searchbook(){
        int A;
        bool found=false;
        cout<<"Enter Book ID: ";
        cin>>A;
        for(int i=0; i<Books.size(); i++){
            if(Books[i].getId()==A){
                Books[i].display();
                found=true;
                break;
            }
        }
        if(!found){
            cout<<"No book to show...\n";
        }
    }
    void updatebook(){
        int B;
        bool found=false;
        cout<<"Enter Book ID: ";
        cin>>B;
        for(int i=0; i<Books.size(); i++){
            if(Books[i].getId()==B){
                Books[i].update();
                cout<<"Record updated successfully...";
                found=true;
                break;
            }
        }
        if(!found){
            cout<<"Book not found...\n";
        }
    }
    void deletebook(){
        int C;
        bool found=false;
        cout<<"Enter Book ID: ";
        cin>>C;
        for(int i=0; i<Books.size(); i++){
            if(Books[i].getId()==C){
                Books.erase(Books.begin()+i);
                cout<<"Book deleted successfully...";
                found=true;
                break;
            }
        }
        if(!found){
            cout<<"Book not found...";
        }
    }
    void issuebook(){
        int A;
        bool found=false;
        cout<<"Enter Book ID of Book you want to issue: ";
        cin>>A;
        for(int i=0; i<Books.size(); i++){
            if(Books[i].getId()==A){
                Books[i].issuebook();
                found=true;
                break;
            }
        }
        if(!found){
            cout<<"Book not found...";
        }
    }
    void returnbook(){
        int A;
        bool found=false;
        cout<<"Enter book ID you want to return: ";
        cin>>A;
        for(int i=0; i<Books.size(); i++){
            if(Books[i].getId()==A){
                Books[i].returnbook();
                found=true;
                break;
            }
        }
        if(!found){
            cout<<"Book not found...";
        }
    }
    void savetofile(){
        ofstream file ("books.txt");
        for(int i=0; i<Books.size(); i++){
            file<<Books[i].getId()<<endl;
            file<<Books[i].getTitle()<<endl;
            file<<Books[i].getAuthor()<<endl;
            file<<Books[i].getPublisher()<<endl;
            file<<Books[i].getPages()<<endl;
            file<<Books[i].getPrice()<<endl;
            file<<Books[i].getQuantity()<<endl;
        }
        file.close();
    }
    void loadfromfile(){
        Books.clear();
    ifstream file("books.txt");

    if(!file)
    {
        return;
    }

    while(true)
    {
        Book b;

        int id;
        string title, author, publisher;
        int pages;
        double price;
        int quantity;

        if(!(file >> id))
            break;

        file.ignore();

        getline(file, title);
        getline(file, author);
        getline(file, publisher);

        file >> pages;
        file >> price;
        file >> quantity;
        file.ignore();

        b.setData(id, title, author, publisher, pages, price, quantity);

        Books.push_back(b);
    }

    file.close();
    }
};
int main(){
    int choice;
    Library l;
    l.loadfromfile();
    do{
        cout<<"\n----------------------------\n";
        cout<<"Library Management System";
        cout<<"\n----------------------------\n";
        cout<<"1.Add Book\n";
        cout<<"2.Display Book\n";
        cout<<"3.Search Book\n";
        cout<<"4.Update Book\n";
        cout<<"5.Delete Book\n";
        cout<<"6.Issue Book\n";
        cout<<"7.Return Book\n";
        cout<<"8.Save to file\n";
        cout<<"9.Load from file\n";
        cout<<"10.Exit\n";
        cout<<"\nEnter your choice: ";
        cin>>choice;

        switch(choice){
            case 1:{
                l.addbook();
                break;
            }
            case 2:{
                l.displaybooks();
                break;
            }
            case 3:{
                l.searchbook();
                break;
            }
            case 4:{
                l.updatebook();
                break;
            }
            case 5:{
                l.deletebook();
                break;
            }
            case 6:{
                l.issuebook();
                break;
            }
            case 7:{
                l.returnbook();
                break;
            }
            case 8:{
                l.savetofile();
                cout<<"Books saved successfully...\n";
                break;
            }
            case 9:{
                l.loadfromfile();
                cout<<"Books Loaded successfully...\n";
                break;
            }
            case 10:{
                l.savetofile();
                cout<<"\n----------Books Saved Successfully--------\n";
                cout<<"\n--------Thankyou--------";
                break;
            }
            default:{
                cout<<"Invalid Choice...";
            }
        }
    }while(choice!=10);
    return 0;
}
