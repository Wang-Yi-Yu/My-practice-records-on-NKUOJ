#include <iostream>
#include <string>
using namespace std;

class Vehicle{
protected:
	string brand,model;
public:
	virtual double calculateRentalFee(int days)=0;
	virtual ~Vehicle(){}
	Vehicle(string b,string m){
		brand=b;
		model=m;
	}
	virtual void displayInfo()=0; 
};

class Car:public Vehicle{
	int seats;
public:
	double calculateRentalFee(int days){
		return 300.0*days+seats*10*days;
	}
	Car(string b,string m,int s):Vehicle(b,m){
		seats=s;
	}
	void displayInfo(){
		cout<<"Car "<<brand<<" "<<model<<" ";
	}
	~Car(){};
};

class Motorcycle:public Vehicle{
	int cc;
public:
	double calculateRentalFee(int days){
		return cc*0.5*days;
	}
	Motorcycle(string b,string m,int c):Vehicle(b,m){
		cc=c;
	}
	void displayInfo(){
		cout<<"Motorcycle "<<brand<<" "<<model<<" ";
	}
	~Motorcycle(){};
};

class Bicycle:public Vehicle{
	bool isElectric;
public:
	double calculateRentalFee(int days){
		return isElectric?50.0*days:20.0*days;
	}
	Bicycle(string b,string m,int is):Vehicle(b,m){
		isElectric=is;
	}
	void displayInfo(){
		cout<<"Bicycle "<<brand<<" "<<model<<" "<<
		(isElectric?"true":"false")<<" ";
	}
	~Bicycle(){};
};

int main(){
	int t;cin>>t;
	Vehicle *veh;
	while (t--){
		char op;cin>>op;
		if (op=='C'){
			string b,m;int s,d;cin>>b>>m>>s>>d;
			veh=new Car(b,m,s);
			veh->displayInfo();
			cout<<veh->calculateRentalFee(d)<<endl;
		}
		else if (op=='M'){
			string b,m;int cc,d;cin>>b>>m>>cc>>d;
			veh=new Motorcycle(b,m,cc);
			veh->displayInfo();
			cout<<veh->calculateRentalFee(d)<<endl;
		}
		else if (op=='B'){
			string b,m;int is,d;cin>>b>>m>>is>>d;
			veh=new Bicycle(b,m,is);
			veh->displayInfo();
			cout<<veh->calculateRentalFee(d)<<endl;
		}
	}
	return 0;
} 