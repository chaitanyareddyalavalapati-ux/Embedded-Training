#include<iostream>
using namespace std;
int main(){
	int n=5;
	cout<<"prnting the input"<<endl;
	for(int i=31;i>=0;i--){
		cout<<((n>>i)&1);
		if(i%4==0){
			cout<<" ";
		}
	}
	cout<<endl;
	cout<<"Printing from the reverse"<<endl;
	int i=0,j=31;
	while(i<j){
		int q=(n>>i)&1;
		int m=(n>>j)&1;
		if(q^m){
			n^=1<<i;
			n^=1<<j;
		}
		i++;
		j--;
	}
	for(int i=31;i>=0;i--){
		cout<<((n>>i)&1);
		if(i%4==0){
			cout<<" ";
		}
	}
	cout<<endl;
}
