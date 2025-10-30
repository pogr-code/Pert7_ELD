#include <iostream>
using namespace std;

int val(int a,int b){
	a=b;
	b=a;
	return a,b;
}
int ref(int &a,int &b){
	int temp=a;
	a=b;
	b=temp;
	return a,b;
}

int main(){
	int a,b;
	cout<<"Masukkan a : ";
	cin>>a;
	cout<<"Masukkan b : ";
	cin>>b;
	
	cout<<"Nilai sebelum ditukar : \n";
	cout<<"a : "<<a<<" b: "<<b<<endl;
	cout<<"Setelah tukarByValue: \n";
	val(a,b);
	cout<<"a : "<<a<<" b: "<<b<<endl;
	cout<<"Setelah tukarByReference: \n";
	ref(a,b);
	cout<<"a : "<<a<<" b: "<<b<<endl;
}
