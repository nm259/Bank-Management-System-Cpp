#include<iostream>
#include<fstream>
#include<windows.h>
using namespace std;
struct bank {
	string fname,lname,add;
	int cnic,phn,amount;
	void welcome() {
		cout<<"\t\t\t\t\t\tMY BANKING SYSTEM\t\t\t\t\t"<<endl;
	}
	void info() {
		cout<<"enter your first name :"<<endl;
		cin>>fname;
		cout<<" enter your last name :"<<endl;
		cin>>lname;
		cout<<"enter your address :"<<endl;
		cin>>add;
		cout<<"enter your CNIC no :"<<endl;
		cin>>cnic;
	}
	void display() {
		cout<<" your first name :"<<fname<<endl;
		cout<<" your last name :"<<lname<<endl;
		cout<<" your address :"<<add<<endl;
		cout<<" your CNIC no :"<<cnic<<endl;
		cout<<" your amount :"<<amount<<endl;
	}


};

int main()
	{
	bank b;
	b.welcome();
	b.cnic=0;
	b.phn=0;
	b.amount=0;
	int choice;
	do{
	 
		b.welcome();
		cout<<"PLEASE SELECT THE OPTION THAT IS GIVEN BELOW \n";
		cout<<"1. account open"<<endl;
		cout<<"2. deposit amount"<<endl;
		cout<<"3. widthrew amount"<<endl;
		cout<<"4. check balance"<<endl;
		cout<<"5. update recrod"<<endl;
		cout<<"6. delete record"<<endl;
		cout<<"7. search record"<<endl;
		cout<<"8. exit"<<endl;
		cin>>choice;




		if(choice==1) {
			b.info();
			ofstream f("Record.txt",ios::app);
			f.write((char*)&b,sizeof(b));
			f.close();
			b.display();
			Sleep(3000);
			system("cls");
		}

		else if(choice==2) {
			string nam;
			int amo;
			cout<<"enter your first name"<<endl;
			cin>>nam;
			ifstream u("Record.txt");         //read data from file
		    
				if(nam==b.fname) {    //check if name of user matches with the saved data in file

					ofstream f("Record.txt",ios::app);
					cout<<"the name of account holder is:"<<b.fname<<" "<<b.lname<<endl;
					cout<<"the current amount is :"<<b.amount<<endl;
					cout<<"enter the the amount wants to deposit"<<endl;
					cin>>amo;
					b.amount=b.amount+amo;
					f.close();
					cout<<"the name of account holder is:"<<b.fname<<" "<<b.lname<<endl;
					cout<<"the current amount is"<<b.amount<<endl;
					f.write((char*)&b, sizeof(b));
						
					f.close();//closing file
				}


			 else {
					cout<<"computer is searching either record not found"<<endl;//processing

				}
			Sleep(3000);
			system("cls") ;
			u.close();
		}


	else if(choice==3) {
		string nam;
		int amo;
		cout<<"enter your first name"<<endl;
		cin>>nam;
		ifstream u("Record.txt");         //read data from file
		 
			if(nam==b.fname) {    //check if name of user matches with the saved data in file

				ofstream f("Record.txt",ios::app);
				cout<<"the name of account holder is:"<<b.fname<<" "<<b.lname<<endl;
				cout<<"the current amount is"<<b.amount<<endl;
a://tag/label to again check condition
				cout<<"enter the the amount wants to widthraw"<<endl;
				cin>>amo;
				if(amo<b.amount) {//gives/shows the amount left
					b.amount=b.amount-amo;
				} else {//if u asks more amount than the amount available in your account
					cout<<"amount being widthrawn is more than the amount available"<<endl;
					goto a;//label
				}
				cout<<"the name of account holder is:"<<b.fname<<" "<<b.lname<<endl;
				cout<<"the current amount is"<<b.amount<<endl;//shows current amount in your bank
				f.close();
			

			} else {
				cout<<"computer is searching either record not found"<<endl;

			}
			Sleep(3000);
			system("cls") ;
			u.close();

		
		}

		 if(choice==4) {
			string nam;
			cout<<"enter your first name"<<endl;
			cin>>nam;
			ifstream u("Record.txt");
				if(nam==b.fname) {//if the record matches
					cout<<"name of account holder is"<<b.fname<<" "<<b.lname<<endl;
					cout<<"current amount is"<<b.amount<<endl;
				} else {
					cout<<"comp is either searching and not able to find"<<endl;
				}
			
			Sleep(3000);
			system("cls");
			u.close();
		}


		else if(choice==5) {
		
			string nam;
			char ke,option;
			cout<<"enter your first name"<<endl;
			cin>>nam;
			ifstream u("Record.txt");         //read data from file
		  
				if(nam==b.fname) {    //check if name of user matches with the saved data in file

					ofstream f("Record.txt",ios::app);
b://label to check condition again
					cout<<"To update first name (press f).\n To update last name (press l). \n";
					cout<<"TO update phone number press p) .\n TO update adress (press a). \n TO update cnic (press c). \n";
					cin>>ke;//gets user choice option to update data
					if(ke=='f') {
						cout<<"Please enter your new first name:" ;
						cin>>b.fname;//grets new name

						f.write((char*)&b, sizeof(b));
						ifstream u("Record.text");
						while(u.read((char*)&b, sizeof(b))) {

							if(nam!=b.fname)	{

								f.write((char*)&b, sizeof(b));
							}

						}
					}

					else if(ke=='l') {//updates lAst name
						cout<<"Please enter your new last name:" ;
						cin>>b.lname;

						f.write((char*)&b, sizeof(b));
						ifstream u("Record.text");
						while(u.read((char*)&b, sizeof(b))) {

							if(nam!=b.fname)	{

								f.write((char*)&b, sizeof(b));
							}

						}
					}

					else if(ke=='p') {//updates phone number
						cout<<"Please enter your new phone number:" ;
						cin>>b.phn;

						f.write((char*)&b, sizeof(b));
						ifstream u("Record.text");
						while(u.read((char*)&b, sizeof(b))) {

							if(nam!=b.fname)	{

								f.write((char*)&b, sizeof(b));
							}

						}
					}

					else if(ke=='a') {//updates address
						cout<<"Please enter your new adress:" ;
						cin>>b.add;

						f.write((char*)&b, sizeof(b));
						ifstream u("Record.text");
						while(u.read((char*)&b, sizeof(b))) {

							if(nam!=b.fname)	{

								f.write((char*)&b, sizeof(b));
							}

						}
					}

					else if(ke=='c') {//updates cnic
						cout<<"Please enter your new cnic:" ;
						cin>>b.cnic;

						f.write((char*)&b, sizeof(b));
						ifstream u("Record.text");
						while(u.read((char*)&b, sizeof(b))) {

							if(nam!=b.fname)	{

								f.write((char*)&b, sizeof(b));
							}

						}
					}

					cout<<"Do you want to record again? (y/n)"<<endl;

					cin>>option;
					if(option== 'y') {
						goto b;
					} else {
						f.close();
						
					}
				} else {
					cout<<"computer is searching either record not found"<<endl;
				}
				Sleep(3000);
				system("cls") ;
				u.close();

			
				
			}
			
		
		
		
			else if (choice== 6) {
		string nam; char ke;
		cout << "Please enter your first name: "; cin >> nam;
		ifstream u("Record.txt");
			if (nam == b.fname)//check if the record matches
			{
				ofstream f("Record.txt", ios::app);
				cout << "Name of account holder is: " << b.fname << " " << b.lname << endl;
				cout << "Current amount is: " << b.amount << endl;
				cout << "Do you really want to delete the record? (y/n) ";
				cin >> ke;
c:				if (ke == 'y')
				{
					ifstream u("Record.txt");
					while (u.read((char*)&b, sizeof(b)))
					{
						if (nam != b.fname)
						{
							f.write((char*)&b, sizeof(b));
						}
					}
				}
				else {
					goto c;
				}
				f.close(); 

			}
			else {
				cout << "Computer is either searching or wasn`t able to find your record. \n";
			}
		Sleep(3000);
		system("cls");
		u.close();
}
		
		
				else if(choice==7)
				{ 
			string nam;
			cout<<"enter your first name"<<endl;
			cin>>nam;
			ifstream u("Record.txt");
				if(nam==b.fname) {
					b.display();
				} else {
					cout<<"comp is either searching and not able to find"<<endl;
				}
			Sleep(5000);
			system("cls");
			u.close();
		}
			
	}

			while(choice!=8);//exiting the available choices
			system("cls");
			b.welcome();
			cout<<"****thank you for visiting our bank"<<endl;
			cout<<"****project by nida amna & shahana"<<endl;
}
//project members
//amna tariq 521110
//shahana    521118
//nida munir 521123
//bscs 3rd semester