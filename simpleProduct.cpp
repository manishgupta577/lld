# include <iostream>
using namespace std;

class Payment{
    public:
       void pay(){
        cout << "payment is done through base class" << endl;
    }
};

class UpiPayment : public Payment {
    public:
       void pay(){
        cout << "payment is done through upi" << endl;
    }
};

int main(){
    UpiPayment upi;
    upi.pay();

}
