#include <iostream>
# include <string>
class waterbill{
    public:
    string name;
    int units;
    double totalbill;   
    void  input(){
        cout<<"Enter the name of the customer: ";
        cin>>name;
        cout<<"Enter the number of units consumed: ";
        cin>>units;

    }
    void calculatebill(){
        if(units<=100){
            totalbill=units*1.5;
        }
        else if(units>100 && units<=200){
            totalbill=100*1.5+(units-100)*2.0;
        }
        else{
            totalbill=100*1.5+100*2.0+(units-200)*3.0;
        }
    }
    void displaybill(){
        cout<<"Customer Name: "<<name<<endl;
        cout<<"Units Consumed: "<<units<<endl;
        cout<<"Total Bill: "<<totalbill<<endl;
    }


};
int main(){
    waterbill bill;
    bill.input();
    bill.calculatebill();
    bill.displaybill();
    return 0;
}