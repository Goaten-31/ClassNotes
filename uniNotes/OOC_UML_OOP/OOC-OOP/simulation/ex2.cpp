#include <iostream>

typedef std::string string;

class Wallet {
    protected:
        int balance;
    public:
        Wallet();
        Wallet(int initial){
            balance = initial;
            if (balance < 0) { balance = 0; }
            std::cout << "bool spend(int amount) " << this->getBalance() << " ";
        }
        ~Wallet() {
            std::cout << "void add(int amount) " << this->getBalance() << " ";
        };
        bool spend(int amount){  
            if (amount > 0 && balance > amount){
                balance -= amount;
                return true;
            }
            return false;
        }
        void add(int amount){ if (amount > 0) balance += amount; }
        int getBalance() const { return balance; }
};

class StudentWallet : public Wallet {
    private:
        int stu_id;
    public:
        StudentWallet(int id, int initial){
            stu_id = id;
            balance  = initial;
        }
        int getStuId() const { return stu_id; }
};

void preview(Wallet w) { 
    w.spend(5); 
    std::cout << w.getBalance() << " "; 
}

void charge(Wallet& w) {
    w.spend(5); 
}

int main() { 
    Wallet a(12); 
    preview(a); 
    charge(a); 
    std::cout << a.getBalance() << " "; 
    Wallet* b = new Wallet(7); 
    b->add(3); 
    std::cout << b->getBalance() << " "; 
    delete b; 
    return 0; 
}