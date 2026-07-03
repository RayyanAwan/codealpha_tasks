// TASK 4: Banking System
//? Design classes for Customer, Account and Transaction with necessary attributes.
//? Implement functions to create and manage customers and accounts.
//? Include features for deposits, withdrawals and fund transfers.
//? Store transaction history and allow users to view recent transactions.
//? Display account information like balance and transaction details to customers.

#include<iostream>
#include<fstream>
using namespace std;


class Customer{
private:
    int customerID;
    string name;
    string phone;

public:
    void getCustomer(){
    	cout<<"enter the name  ";
    	cin>>name;
    	cout<<" Id ";
		cin>>customerID;
		cout<<" Phone  ";
		cin>>phone; 
	};
    void displayCustomer(){
    	cout<<" name  "<<name<<endl;
    	cout<<" customerID  "<<customerID<<endl;
		cout<<" Phone "<<phone<<endl;
	};
};

class Account{
private:
    int accountNo;


public:
    void getdata();
    void deposit(double balance);
    void withdraw(double balance);
    void displayAccount();
};


class Transaction: public Account {
	private:
		int acc_id;
		double transaction;
		string acc_type;
		
	public :
	void getdata(){
		cout<<" Acc_ id ";
		cin>>acc_id;
		cout<<" Transaction ";
		cin>>transaction;
		cout<<" acc_type ";
		cin>>acc_type;
	}	
	
	void deposite(double balance){
		transaction += balance;
		cout<<" Balance "<<balance<<endl;
	}
	
	void withdraw(double balance){
		if(balance <= transaction){
			transaction -= balance;
			cout<<" Balance "<<balance<<endl;
		}
		else{
			cout<<" Insufficient Balance! "<<endl;
		}
	}
	
	void displayAccount(){
		cout<<" Customer Id "<<acc_id<<endl;
		cout<<" Transaction "<<transaction<<endl;

	}

};

int main(){
	

	
	cout<<"--- Customer  Details --- "<<endl;
	Customer cust;
	cust.getCustomer();
	cust.displayCustomer();
	
	cout<<endl;
	
	cout<<"--- Transition Information ---  "<<endl;
	Transaction TRS;
	TRS.getdata();
	TRS.withdraw(500);
	TRS.deposite(1500);
	
	cout<<endl;
	TRS.displayAccount();

	
	return 0;
}
