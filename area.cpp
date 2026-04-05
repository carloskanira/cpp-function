# include <iostream>
using namespace std;
class myarea{
    public:
    int length;
    int breadth;
    int area(){
        return length*breadth;
    }
    void input(){
        cout<<"Enter the length: ";
        cin>>length;
        cout<<"Enter the breadth: ";
        cin>>breadth;
    }
    void display(){
        cout<<"The area of the rectangle is: "<<area()<<endl;
    }

};
int main(){
    myarea a;
    a.input();
    a.display();
    return 0;
}
