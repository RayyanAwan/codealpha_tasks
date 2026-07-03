//? TASK 2: Login and Registration System
//? Create a registration function that takes username and password as input.
//? Validate the inputs and check for duplicate usernames if needed.
//? Store user credentials securely in a file (one file per user or a database file).
//? Implement a login function that reads credentials and verifies user identity.
//? Provide appropriate success or error messages for registration and login.

#include<iostream>
#include<fstream>
using namespace std;

     void regis(string username, int password){
     	
     	ifstream readfile("code_alpha.txt");
     	string user;
		 int pass;
     	
     	while(readfile>>user>>pass){
     		if(user == username){
     			cout<<" username already exits "<<endl;
     			readfile.close();
     			return ;
			 }
		 }
		 
		 readfile.close();
     	
	  ofstream file_in("code_alpha.txt", ios::app);
	  file_in<<username<<endl;
	  file_in<<password<<endl;
	  file_in.close();
	}
	
	void login(string username, int password){
		ifstream file("code_alpha.txt");
		
		string user;
		int pass;
		
		while(file >> user >> pass)
{
		if(user == username &&  pass == password){
			cout<<" Login successfully "<<endl;
			file.close();
			return ;
		}
}
	file.close();
	cout<<"Invalid username or password "<<endl;	
}


int main(){
	int a;
	string username; 
	int password;
	
	cout<<" 1: Registration "<<endl;
	cout<<" 2: login "<<endl;
	cout<<" 3: Exit "<<endl;
	
	cin>>a;
	
	switch(a){
		case 1 : 
		cout<<"  user name  ";
		cin>>username;
		cout<<password;
		cin>>password;
		
		regis(username, password);
		break;
		
		case 2: 
		cout<<"user name  ";
		cin>>username;
		cout<<"password ";
		cin>>password;
		login(username, password);
		break;
		
		case 3: cout<<"By By"<<endl;
		break;
		
		default :
			cout<<" Invalid choise "<<endl;
	}
	
	return 0;
}
