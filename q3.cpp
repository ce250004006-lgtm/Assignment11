#include <iostream>
#include<string>

using namespace std;
int main(){

	string a;
	cout<<"write a string below!"<<endl;
	getline(cin,a);
	
	string b;
	cout<<"write a 3 character string!"<<endl;
	getline(cin,b);
	int t=0;
	for(int i=0; i< a.length()-2;i++){
		if(b[0]==a[i] & b[1] ==a[i+1] & b[2]==a[i+2]){
			cout<<"string found!!"<<endl;
			t=1;
		}
		
	}
	
	if(t==0){
		cout<<"string not found"<<endl;
	}
}
