#include<iostream>
#include<fstream>
#include<windows.h>
using namespace std;
class bank {
	private:
	string fname,lname,add;
	int cnic,phn,amount;
	public:
	void welcome() {
		cout<<"\t\t\t\t\t\tMY BANKING SYSTEM\t\t\t\t\t"<<endl;
		cout<<"----------PROJECT BY-------------------"<<endl;
		cout<<"---------NIDA MUNIR 521123-------------"<<endl;
		cout<<"----------AMNA TARIQ 521110------------"<<endl;
		cout<<"----------SHAHANA     521118-----------"<<endl;
		cout<<"----------- ENTER CHOICE 1-8-----------"<<endl;
		cout<<"------------------------------------------------------------------------------------------------------------------------------------------"<<endl;
	}
	bank(){
		cnic=0;
		phn=0;
		amount=0;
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
		cout<<"enter your Cell no :"<<endl;
		cin>>phn;
		cout<<"enter your amount :"<<endl;
		cin>>amount;
	}
	void setphn()
	{
		int newphn;
		cout<<"Please enter your new Cell no. :" ;
		cin>>newphn;
		phn=newphn;
	}
	int getphn(){
		return phn;
	}
	void setadd()
	{
		string newadd;
		cout<<"Please enter your new add:" ;
		cin>>newadd;
		add=newadd;
	}
	string getadd(){
		return add;
	}
	void setcnic()
	{
		int newcnic;
		cout<<"Please enter your new cnic:" ;
		cin>>newcnic;
		cnic=newcnic;
	}
	int getcnic(){
		return cnic;
	}
	void setfname()
	{
		string newfname;
		cout<<"Please enter your new First name :" ;
		cin>>newfname;
		fname=newfname;
	}
	string getfname(){
		return fname;
	}
	void setlname()
	{
		string newlname;
		cout<<"Please enter your new Last name :" ;
		cin>>newlname;
		lname=newlname;
	}
	string getlname(){
		return lname;
	}
	void setamount()
	{
		int newamount;
		cout<<"Please enter your amount  :" ;
		cin>>newamount;
		amount=amount+newamount;
	}
	void setwithdrawamount()
	{
		int re_amount;
		cout<<"Please enter enter the amount that you want to withdraw :" ;
		cin>>re_amount;
		if(re_amount<amount)
		amount=amount-re_amount;
		else{
		cout<<"*******Your current balance is less than the amount entered *********\n";
		setwithdrawamount();
		}
	}
	int getamount(){
		return amount;
	}
	void display() {
		cout<<" your first name :"<<fname<<endl;
		cout<<" your last name :"<<lname<<endl;
		cout<<" your address :"<<add<<endl;
		cout<<" your CNIC no :"<<cnic<<endl;
		cout<<" your Cell no :"<<phn<<endl;
		cout<<" your amount :"<<amount<<endl;
	}
};
int main()
	{
	bank b;
//	b.welcome();
//	b.cnic=0;
//	b.phn=0;
//	b.amount=0;
	int choice;
	// asking for desired action
	do{
	 system("cls");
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



//opening bank account
		if(choice==1) {
			ofstream f;
			f.open("Record.txt",ios::out|ios::app|ios::binary);
			b.info();
			f.write((char*)&b,sizeof(b));
			f.close();
			cout<<"\n------Data Saved to file successfully------\n";
	//		Sleep(3000);
		//	system("cls");
		}
//depositing amount in bank
		else if(choice==2) {
			fstream bio;
			bio.open("Record.txt",ios::in|ios::out|ios::binary);
			int pos;string nam;
			cout<<"enter your first name"<<endl;
			cin>>nam;
			if(nam==b.getfname())
			{
			while(bio.read((char*)&b,sizeof(b)))
			{
			if(nam==b.getfname())
			{
				cout<<"the name of account holder is:"<<b.getfname()<<" "<<b.getlname()<<endl;
				cout<<"the current amount is :"<<b.getamount()<<endl;
				pos=bio.tellg();
				bio.seekg(pos-sizeof(b));
				b.setamount();
				bio.write((char*)&b,sizeof(b));
			}
			}
			}
		//	Sleep(3000);
			bio.close();
		}

//withdraw money
	else if(choice==3) {
	fstream bio;
			bio.open("Record.txt",ios::in|ios::out|ios::binary);
			int pos;string nam;
			cout<<"enter your first name"<<endl;
			cin>>nam;
			if(nam==b.getfname())
			{
			while(bio.read((char*)&b,sizeof(b)))
			{
			if(nam==b.getfname())
			{
				cout<<"the name of account holder is:"<<b.getfname()<<" "<<b.getlname()<<endl;
				cout<<"the current amount is :"<<b.getamount()<<endl;
				pos=bio.tellg();
				bio.seekg(pos-sizeof(b));
				b.setwithdrawamount();
				bio.write((char*)&b,sizeof(b));
			}
			}
			}
		//	Sleep(3000);
			bio.close();
		}
// checking balance 
		 if(choice==4) {
			string nam;
			cout<<"enter your first name"<<endl;
			cin>>nam;
			ifstream u("Record.txt");
				if(nam==b.getfname()) {//if the record matches
					cout<<"name of account holder is : "<<b.getfname()<<" "<<b.getlname()<<endl;
					cout<<"current amount is         : "<<b.getamount()<<endl;
				} else {
					cout<<"comp is either searching and not able to find"<<endl;
				}
			
		//	Sleep(3000);
		//	system("cls");
			u.close();
		}

// updating record if changes
		else if(choice==5) {
		
			fstream bio;
		bio.open("Record.txt",ios::in|ios::out|ios::binary);
		int flag=0,pos;string nam;char ke,option;
		cout<<"\nEnter first name : ";
		cin>>nam;
		if(nam==b.getfname()){
		cout<<"\nfollowing record found to be modified....\n";
		b.display();
		a:
		cout<<"To update first name (press f).\n To update last name (press l). \n";
		cout<<"TO update phone number press p) .\n TO update adress (press a). \n TO update cnic (press c). \n";
		cin>>ke;//gets user choice option to update data
		
		if(ke=='f'){
		while(bio.read((char*)&b,sizeof(b)))
		{
			if(nam==b.getfname())
			{
				pos=bio.tellg();
				cout<<"\nEnter new Record details \n";
				bio.seekg(pos-sizeof(b));
				b.setfname();
				bio.write((char*)&b,sizeof(b));
				flag++;
			}
		}
		}
		else if(ke=='l'){
		while(bio.read((char*)&b,sizeof(b)))
		{
			if(nam==b.getfname())
			{
				pos=bio.tellg();
				cout<<"\nEnter new Record details \n";
				bio.seekg(pos-sizeof(b));
				b.setlname();
				bio.write((char*)&b,sizeof(b));
				flag++;
			}
		}
		}
		else if(ke=='a'){
		while(bio.read((char*)&b,sizeof(b)))
		{
			if(nam==b.getfname())
			{
				pos=bio.tellg();
				cout<<"\nEnter new Record details \n";
				bio.seekg(pos-sizeof(b));
				b.setadd();
				bio.write((char*)&b,sizeof(b));
				flag++;
			}
		}
		}
		else if(ke=='p'){
		while(bio.read((char*)&b,sizeof(b)))
		{
			if(nam==b.getfname())
			{
				pos=bio.tellg();
				cout<<"\nEnter new Record details \n";
				bio.seekg(pos-sizeof(b));
				b.setphn();
				bio.write((char*)&b,sizeof(b));
				flag++;
			}
		}
		}
					else if(ke=='c'){
					while(bio.read((char*)&b,sizeof(b)))
					{
						if(nam==b.getfname())
						{
							pos=bio.tellg();
							cout<<"\nEnter new Record details \n";
							bio.seekg(pos-sizeof(b));
							b.setcnic();
							bio.write((char*)&b,sizeof(b));
							flag++;
						}
					}
					}
					cout<<"Do you want to record again? (y/n)"<<endl;//asking again if u want to update more than one entity

					cin>>option;
					if(option== 'y') {
						goto a;
					} 
		
				}
			//		Sleep(3000);
					bio.close();
					if(flag==0)
					cout<<"\nNo such roll no. in file....\n";
		}
			
		
		
		//deleting record if any one closes his/her account in bank
			else if (choice== 6) {
					string nam; char ke;
					ifstream u;
					u.open("Record.txt",ios::in|ios::binary);
					ofstream f1("TempData.txt");
					ofstream f2("throwData.txt",ios::app);
					int flag=0;
					cout<<"\nEnter first name to be deleted : ";
					cin>>nam;
					while(u.read((char*)&b,sizeof(b)))
					{
						if(nam==b.getfname())
						{
							cout<<"\nFollowing records has been deleted : \n";
							b.display();
							flag++;
							f2.write((char*)&b,sizeof(b));
						}
						else
						{
							f1.write((char*)&b,sizeof(b));	
						}
					}
					u.close();
					f1.close();
					f2.close();
					if(flag==0)
					{
						cout<<"\nNo Such Record in File...\n";
					}	
					remove("Record.txt");
					rename("TempData.txt","Record.txt");
				//	Sleep(3000);
					//	system("cls");	
					
		}
		
		         //searching for a particular account holder
				else if(choice==7)    
				{ 
					string nam;
					ifstream u;
					u.open("Record.txt",ios::in|ios::binary);
					int flag=0;
					cout<<"enter your first name"<<endl;
					cin>>nam;
					
					while(u.read((char*)&b,sizeof(b)))
					{
						if(nam==b.getfname())//checking record
						{
							b.display();
							flag++;
						}
					}
					u.close();
					if(flag==0)
					{
						cout<<"\nNo Search Record in File...\n";//if record not matches
					}
			//		Sleep(5000);
				//	system("cls");
					
		}
		system("pause");	//pause
	}
	//leaving the system
		while(choice!=8);//exiting the available choices
		//	system("cls");
			b.welcome();
			cout<<"****thank you for visiting our bank"<<endl;
			cout<<"****project by nida amna & shahana"<<endl;
}
//project members
//amna tariq 521110
//shahana    521118
//nida munir 521123
//bscs 3rd semester