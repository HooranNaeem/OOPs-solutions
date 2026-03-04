#include<iostream>
using namespace std;

class Ride{
	protected:
		string Passenger_Name;
		int Id;
		double baseFare;
		
		public ride(string n,int i,double f){
			Passenger_Name=n;
			Id=i;
			baseFare=f;
		}
		virtual void display(){
			cout<<"Passenger Name: "<<Passenger_Name<<endl;
			cout<<"Passenger Id: "<<Id<<endl;
			cout<<"Ride Fare: "<<baseFare<<endl;
		}
	
};
class EconomyRide:private Ride{
	double distance;
	double Final_fare;
	
	public:
		EconomyRide(string n;int i,double f,double d,double b){
			distance=d;
			Finale_fare=b;
			
		}
		void Final_fare(){
			Final_fare=baseFare+(distance*8)
		}
		void display()override{
			Ride::display();
			cout<<" Economy ride: "<<endl;
			cout<<"Distance km:"<<distance<<endl;
			cout<<"Finalfare: "<<Final_Fare<<endl;
			
			
		}
	
};
class luxuryRide:private Ride{
	double serviceCharge;
	public:
		EconomyRide(string n,int i,double b,double s):(n,i,f){
			serviceCharge=s;
			
		}
		void finalfare(){
			finalfare=basefare+(distance*12)+serviceCharge;
		}
		void display()override{
			Ride::display(){
				cout<<" Luxury Ride: "<<endl;
				cout<<" Service charge: "<<serviceCharge;
			}
		}
	
	
};
int main(){
	EconomyRide.EconomyRide("Sana",202,90,14);
	luxuryRide.l("Ali",23,45,122,34);
	display.e;
	display.l;
	return 0;
	
	
}