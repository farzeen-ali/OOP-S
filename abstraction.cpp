// Abstraction  

#include<iostream>
#include<string>

class Payment{
    public:
        virtual void pay(double amount) = 0;
};

class CardPayment : public Payment{
    public:
        void pay(double amount) override{
            std::cout<<"This is Card Payment! Amount: "<<amount<<std::endl;
        }
};
class CashPayment : public Payment{
    public:
        void pay(double amount) override{
            std::cout<<"This is Cash Payment! Amount: "<<amount<<std::endl;
        }
};

int main(){
    Payment* p1 = new CardPayment();
    Payment* p2 = new CashPayment();
    p1->pay(400.0);
    p2->pay(600.0);

    return 0;
}