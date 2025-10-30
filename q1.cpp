#include <iostream>

using namespace std;

int main(){

	float* salesfig =new float[100];
	float j;
	for(int i=0 ; i<100; i++) {
	
		j=1000 + i*50;
		
		salesfig[i]=j;
			
		
	}
	
	 
	float* salesfig1 = new float[200];
	
	for(int i=0; i<100;i++){
	
		salesfig1[i]= salesfig[i];
			
	}
	
	for(int i=100; i<200;i++){
	
		j= j + i*50;
		salesfig1[i]=j;
		
	}
	
	
	delete[] salesfig;
	
	salesfig=salesfig1;
		
	
	for (int i=0; i<200;i++){
	
		cout<<salesfig[i]<<endl;
		
	}		
	
}
