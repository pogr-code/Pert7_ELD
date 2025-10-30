#include <iostream>
#include <iomanip>
using namespace std;

double fahrenheit(int c){
	double f=((c*9/5)+32);
	return f;
}
double kelvin(int c){
	double k=double(c+273.15);
	
	return k;
}

int main(){
	int c[10],n;
	cout << "Masukkan jumlah data suhu : ";
	cin>>n;
	
	for (int i = 0; i < n; i++){
		cout<<"Masukkan suhu ke-"<<i+1<<" (Celcius): \n";
		cin >> c[i];
	}
	cout<<"Output : \n";
	cout<<"Celcius Farhenheit Kelvin\n";
	cout<<"---------------------------\n";
	for (int i=0;i<n;i++){
		cout<<double(c[i]);
		if (c[i]<10){
			cout<<setw(12)<<fahrenheit(c[i])<<right<<setw(12)<<kelvin(c[i])<<endl;
		}
		else if(c[i]<100){
			cout<<setw(11)<<fahrenheit(c[i])<<right<<setw(12)<<kelvin(c[i])<<endl;
		}
		else{
			cout<<setw(10)<<fahrenheit(c[i])<<right<<setw(12)<<kelvin(c[i])<<endl;
		}
	}
}
