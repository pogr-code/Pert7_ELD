#include <iostream>
using namespace std;

int nilaiTotal(int n){
	int tempTotal=0;
	int nilai[10];
	for (int i=0;i<n;i++){
		cout<<"Masukkan Nilai ke-"<<i+1<<": ";
		cin>>nilai[i];
		tempTotal+=nilai[i];
	}
	int rata=tempTotal/=n;
	return rata;
}
void apalah(){
	int n;
	cout<<"Masukkan banyak nilai : ";
	cin>>n;
	cout<<endl;
	int temp=nilaiTotal(n);
	cout<<"Rata-rata : "<<temp<<endl;
	if(temp>75){
		cout<<"Status : Lulus";
	}
	else{
		cout<<"Status : Tidak Lulus";
	}

}



int main(){
	apalah();
}
