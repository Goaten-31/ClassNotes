#ifndef EX2_H
#define EX2_H

class Wallet{
    private: 
        int balance; 
    public: 
        Wallet(int initial); 
        ~Wallet(); 
        bool spend(int amount); 
        void add(int amount); // TODO: deposit int getBalance() const; // TODO: accessor
};

#endif